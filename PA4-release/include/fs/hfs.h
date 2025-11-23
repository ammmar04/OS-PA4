#ifndef _HFS_H
#define _HFS_H
/*******************************************************************************
 *
 *   @file		hfs.h
 *   @author    
 *   @brief		Implements an inode based simple filesystem with support for files
 *              and directories.
 *   @version	0.1
 *
*******************************************************************************/
//-----------------------------------------------------------------------------
// 		REQUIRED HEADERS
//-----------------------------------------------------------------------------

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#include <fs/vfs.h>
#include <driver/block.h>

//-----------------------------------------------------------------------------
// 		INTERFACE DEFINES/TYPES
//-----------------------------------------------------------------------------

#define BLOCK_SIZE 						  512
#define INODE_SIZE 						  (sizeof(struct inode))

#define INODES_PER_BLOCK 				  (BLOCK_SIZE / INODE_SIZE)
#define INODE_DIRECT_POINTERS 			  13
#define INODE_INDIRECT_POINTERS_PER_BLOCK (BLOCK_SIZE / sizeof(uint16_t))

#define DIRECTORY_ENTRY_SIZE 			  ((sizeof(struct directory_entry)))
#define DIRECTORY_NAME_SIZE 			  28
#define DIRECTORY_DEPTH_LIMIT 			  10
#define DIRECTORY_ENTRIES_PER_BLOCK 	  (BLOCK_SIZE / DIRECTORY_ENTRY_SIZE)

#define FLAGS_PER_BLOCK 				  (BLOCK_SIZE / sizeof(uint32_t))

#define HFS_MAGIC 						  0x48465331  // "HFS1" in hex

typedef uint32_t off_t;


//-----------------------------------------------------------------------------
// 		INTERFACE DATA STRUCTURES
//-----------------------------------------------------------------------------

/* directory entry present in a directory block */
struct directory_entry {

    uint32_t inode_number;
    char name[DIRECTORY_NAME_SIZE];

};

/* a directory block contains a bunch of directory entries */
struct directory_block {

    struct directory_entry entries[DIRECTORY_ENTRIES_PER_BLOCK];

};

struct inode {

};

struct superblock {

};

//-----------------------------------------------------------------------------
// 		INTERFACE FUNCTION PROTOTYPES
//-----------------------------------------------------------------------------



//*****************************************************************************
//**
//** 	END [hfs.h]
//**
//*****************************************************************************
#endif // _HFS_H
