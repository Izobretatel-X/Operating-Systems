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
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0x7a6661ca, "ktime_get_real_seconds" },
	{ 0x40a621c5, "snprintf" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x5cb46e6d, "validate_usercopy_range" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x51357216, "proc_remove" },
	{ 0xd272d446, "__fentry__" },
	{ 0xdef8136e, "proc_create" },
	{ 0xe8213e80, "_printk" },
	{ 0xe9196a28, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xd272d446,
	0xbd03ed67,
	0x7a6661ca,
	0x40a621c5,
	0x9479a1e8,
	0x5cb46e6d,
	0xa61fd7aa,
	0x092a35a2,
	0xd272d446,
	0xe54e0a6b,
	0x51357216,
	0xd272d446,
	0xdef8136e,
	0xe8213e80,
	0xe9196a28,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"__x86_return_thunk\0"
	"__ref_stack_chk_guard\0"
	"ktime_get_real_seconds\0"
	"snprintf\0"
	"strnlen\0"
	"validate_usercopy_range\0"
	"__check_object_size\0"
	"_copy_to_user\0"
	"__stack_chk_fail\0"
	"__fortify_panic\0"
	"proc_remove\0"
	"__fentry__\0"
	"proc_create\0"
	"_printk\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "92F499AEA2E768C62A727D5");
