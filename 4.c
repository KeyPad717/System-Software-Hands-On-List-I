/*
============================================================================
Name : 4.c
Author : Keyur Sanjaykumar Padiya
Description :
4. Write a program to open an existing file with read write mode. Try O_EXCL flag also.
============================================================================
*/
#define _XOPEN_SOURCE 700
#include <fcntl.h> 
#include <unistd.h>  
#include <stdio.h>   

int main() {
    const char *path = "demo.txt";
    int fd = open(path, O_RDWR);
    printf("File descriptor (O_RDWR): %d\n", fd);
    close(fd);
    fd = open(path, O_RDWR | O_CREAT | O_EXCL, 0644);
    printf("File descriptor (O_RDWR | O_CREAT | O_EXCL): %d\n", fd);

    close(fd);
    return 0;
}

// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// File descriptor (O_RDWR): -1
// File descriptor (O_RDWR | O_CREAT | O_EXCL): 3