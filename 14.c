/*
============================================================================
Name : 14.c
Author : Keyur Sanjaykumar Padiya
14 Write a program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>

int main(int argc, char *argv[])
{
    struct stat info;
    stat(argv[1],&info);
    if (lstat(argv[1], &info) == 0) {
        if(S_ISREG(info.st_mode))   printf("FILE TYPE :- REGULAR");
        else if(S_ISCHR(info.st_mode))   printf("FILE TYPE :- CHARACTER");
        else if(S_ISBLK(info.st_mode))   printf("FILE TYPE :- BLOCK");
        else if(S_ISSOCK(info.st_mode))   printf("FILE TYPE :- SOCKET");
        else if(S_ISFIFO(info.st_mode))   printf("FILE TYPE :- FIFO");
        else if(S_ISLNK(info.st_mode))   printf("FILE TYPE :- SYMBOLIC LINK");
        else if(S_ISDIR(info.st_mode))   printf("FILE TYPE :- DIRECTORY");
        else                             printf("UNKNOWN FILE TYPE"); 
    }
}
// For a text file → “REGULAR”
// For a directory → DIRECTORY
// For symlink → “SYMBOLIC LINK”