#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x2d88a3ab, "cancel_work_sync" },
	{ 0xe8213e80, "_printk" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x67628f51, "msleep" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x6462cbe7, "get_random_u8" },
	{ 0xb6d2afcd, "__num_online_cpus" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0xf10582b6, "get_random_u16" },
	{ 0xdf4bee3d, "alloc_workqueue_noprof" },
	{ 0xaf25c7d9, "proc_create_single_data" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0xd272d446, "__fentry__" },
	{ 0x5fe49b2b, "seq_printf" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0x26772f20, "remove_proc_entry" },
	{ 0xe9196a28, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0x2d88a3ab,
	0xe8213e80,
	0xbeb1d261,
	0xcb8b6ec6,
	0x67628f51,
	0xe4de56b4,
	0x6462cbe7,
	0xb6d2afcd,
	0xd710adbf,
	0xf10582b6,
	0xdf4bee3d,
	0xaf25c7d9,
	0x49733ad6,
	0xd272d446,
	0x5fe49b2b,
	0xd272d446,
	0x26772f20,
	0xe9196a28,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"cancel_work_sync\0"
	"_printk\0"
	"destroy_workqueue\0"
	"kfree\0"
	"msleep\0"
	"__ubsan_handle_load_invalid_value\0"
	"get_random_u8\0"
	"__num_online_cpus\0"
	"__kmalloc_noprof\0"
	"get_random_u16\0"
	"alloc_workqueue_noprof\0"
	"proc_create_single_data\0"
	"queue_work_on\0"
	"__fentry__\0"
	"seq_printf\0"
	"__x86_return_thunk\0"
	"remove_proc_entry\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "B0D20BB6FD03DEECC12C7A7");
