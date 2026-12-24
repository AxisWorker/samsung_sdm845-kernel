#include <linux/fs.h>
#include <linux/init.h>
#include <linux/kernel.h>
#include <linux/proc_fs.h>
#include <linux/seq_file.h>
#include <linux/slab.h>
#include <linux/string.h>

/* Zryth: hide bootloader-state flags from /proc/cmdline. */
static const char * const zryth_hidden_flags[] = {
	"androidboot.verifiedbootstate=",
	"androidboot.warranty_bit=",
	"androidboot.flash.locked=",
	"androidboot.veritymode=",
};

static char *zryth_cmdline_filtered(void)
{
	char *base, *copy, *out, *token;
	size_t len = strlen(saved_command_line) + 1;

	base = kmalloc(len, GFP_KERNEL);
	copy = base;
	out = kmalloc(len, GFP_KERNEL);
	if (!base || !out) {
		kfree(base);
		kfree(out);
		return NULL;
	}
	memcpy(base, saved_command_line, len);
	out[0] = '\0';
	while ((token = strsep(&copy, " ")) != NULL) {
		bool hide = false;
		int i;

		if (!*token)
			continue;
		for (i = 0; i < ARRAY_SIZE(zryth_hidden_flags); i++) {
			if (!strncmp(token, zryth_hidden_flags[i],
				     strlen(zryth_hidden_flags[i]))) {
				hide = true;
				break;
			}
		}
		if (hide)
			continue;
		if (out[0])
			strlcat(out, " ", len);
		strlcat(out, token, len);
	}
	kfree(base);
	return out;
}

static int cmdline_proc_show(struct seq_file *m, void *v)
{
	char *filtered = zryth_cmdline_filtered();

	seq_printf(m, "%s\n",
		   filtered ? filtered : saved_command_line);
	kfree(filtered);
	return 0;
}

static int cmdline_proc_open(struct inode *inode, struct file *file)
{
	return single_open(file, cmdline_proc_show, NULL);
}

static const struct file_operations cmdline_proc_fops = {
	.open		= cmdline_proc_open,
	.read		= seq_read,
	.llseek		= seq_lseek,
	.release	= single_release,
};

static int __init proc_cmdline_init(void)
{
	proc_create("cmdline", 0, NULL, &cmdline_proc_fops);
	return 0;
}
fs_initcall(proc_cmdline_init);
