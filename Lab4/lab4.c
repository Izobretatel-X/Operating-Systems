#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/printk.h>
#include <linux/proc_fs.h>
#include <linux/seq_file.h>
#include <linux/workqueue.h>
#include <linux/slab.h>
#include <linux/delay.h>
#include <linux/random.h>
#include <linux/cpumask.h>
#include <linux/minmax.h>

struct lab_work {
	struct work_struct work;
	unsigned int id;
	unsigned int stages;
	unsigned int stage_ms;
	unsigned int completed;
};

static struct workqueue_struct *queue;
static struct lab_work *items;
static unsigned int work_count;
static bool stopping;

static void lab_work_handler(struct work_struct *work)
{
	struct lab_work *item = container_of(work, struct lab_work, work);
	unsigned int stage;

	for (stage = 0; stage < item->stages; ++stage) {
		if (READ_ONCE(stopping))
			return;

		pr_info("lab4: work %u: stage %u/%u\n",
			item->id, stage + 1, item->stages);
		msleep(item->stage_ms);
		WRITE_ONCE(item->completed, stage + 1);
	}

	pr_info("lab4: work %u: all stages done\n", item->id);
}

static int lab4_show(struct seq_file *m, void *v)
{
	unsigned int i;

	for (i = 0; i < work_count; ++i)
		seq_printf(m, "work %u: %u/%u stages\n", items[i].id,
			   READ_ONCE(items[i].completed), items[i].stages);
	return 0;
}

static int __init lab4_init(void)
{
	unsigned int max_active, i;

	work_count = get_random_u32_inclusive(3, 7);
	max_active = clamp(num_online_cpus(), 2U, 4U);

	items = kcalloc(work_count, sizeof(*items), GFP_KERNEL);
	if (!items)
		return -ENOMEM;

	for (i = 0; i < work_count; ++i) {
		items[i].id = i + 1;
		items[i].stages = get_random_u32_inclusive(3, 8);
		items[i].stage_ms = get_random_u32_inclusive(1000, 2500);
		INIT_WORK(&items[i].work, lab_work_handler);
	}

	queue = alloc_workqueue("lab4_queue", WQ_UNBOUND, max_active);
	if (!queue)
		goto err_items;

	if (!proc_create_single("lab4", 0444, NULL, lab4_show))
		goto err_queue;

	pr_info("Welcome to the Tomsk State University\n");
	pr_info("lab4: %u works, max_active = %u\n", work_count, max_active);

	for (i = 0; i < work_count; ++i)
		queue_work(queue, &items[i].work);

	return 0;

err_queue:
	destroy_workqueue(queue);
err_items:
	kfree(items);
	return -ENOMEM;
}

static void __exit lab4_exit(void)
{
	unsigned int i;

	remove_proc_entry("lab4", NULL);
	WRITE_ONCE(stopping, true);

	for (i = 0; i < work_count; ++i) {
		cancel_work_sync(&items[i].work);

		pr_info("lab4: work %u: %s (%u/%u stages)\n", items[i].id,
			items[i].completed == items[i].stages ?
			"completed" : "cancelled",
			items[i].completed, items[i].stages);
	}

	destroy_workqueue(queue);
	kfree(items);
	pr_info("Tomsk State University forever!\n");
}

module_init(lab4_init);
module_exit(lab4_exit);

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("TSU lab: long works in a workqueue");
