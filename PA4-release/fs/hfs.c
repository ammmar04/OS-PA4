#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#include <fs/hfs.h>
#include <driver/block.h>
#include <mm/kheap.h>

#define LOG_MOD_NAME 	"HFS"
#define LOG_MOD_ENABLE  0
#include <log.h>

/* We register a defined filesystem in the VFS layer by exporting a global
	object here, other instances in the kernel use this object. */

//! defines the HFS filesystem type, uniquely determined by name and ops
fs_type_t hfs_fs_type = {
	.fs_name = "hfs",

	/* IMPORTANT: add the mount and unmount functions here */
	.vfs_ops = {
		.mount   = NULL,
		.unmount = NULL
	}
};

//! Operations table for vnode associated operations
static vnode_ops_t hfs_vnode_ops = {

	/* IMPORTANT: add the vnode operation functions such as hfs_open here */
	.open    = NULL,
	.close   = NULL,
	.read    = NULL,
	.write   = NULL,
	.readdir = NULL,
	.create  = NULL,
	.mkdir   = NULL,
	.remove  = NULL

};


int  hfs_format (const char* device) {

}
