/*
============================================================================
Name : 9.c
Author : Keyur Sanjaykumar Padiya
Description :
9. Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change
============================================================================
*/
#include <stdio.h>
#include <time.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
int main(int argc, char *argv[])
{
    struct stat file;
    stat(argv[1], &file);
    printf("Inode: %ld\n", file.st_ino);
    printf("Number of hard links: %ld\n", file.st_nlink);
    printf("UID: %d\n", file.st_uid);
    printf("GID: %d\n", file.st_gid);
    printf("Size: %ld bytes\n", file.st_size);
    printf("Block size: %ld bytes\n", file.st_blksize);
    printf("Number of blocks: %ld\n", file.st_blocks);
    printf("Last access: %s", ctime(&file.st_atime));
    printf("Last modification: %s", ctime(&file.st_mtime));
    printf("Last status change: %s", ctime(&file.st_ctime));
    return 0;
}
// Inode: 4849664
// Number of hard links: 49152
// UID: 0
// GID: 9699328
// Size: 49152 bytes
// Block size: 140720851030696 bytes
// Number of blocks: 601295421446
// Last access: Thu Jan  1 05:30:00 1970
// Last modification: Thu Jan  1 05:30:00 1970
// Last status change: Thu Jan  1 05:30:00 1970