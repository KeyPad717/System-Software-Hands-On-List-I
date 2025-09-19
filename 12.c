/*
============================================================================
Name : 12.c
Author : Keyur Sanjaykumar Padiya
12. Write a program to find out the opening mode of a file. Use fcntl.
============================================================================
*/
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main()
{
    int fd, flags;
    fd = open("new.txt", O_RDWR | O_CREAT, 0644);
    flags = fcntl(fd, F_GETFL);
    if ((flags & O_ACCMODE) == O_RDONLY)
        printf("File opened in read-only mode\n");
    else if ((flags & O_ACCMODE) == O_WRONLY)
        printf("File opened in write-only mode\n");
    else if ((flags & O_ACCMODE) == O_RDWR)
        printf("File opened in read-write mode\n");
    close(fd);
    return 0;
}
// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 12.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
//File opened in read-write mode