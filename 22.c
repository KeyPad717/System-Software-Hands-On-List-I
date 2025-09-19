/*
============================================================================
Name : 22.c
Author : Keyur Sanjaykumar Padiya
Description : 
22. Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>

int main()
{
    int fd;
    pid_t pid_proc;
    fd = open("new.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    pid_proc = fork();
    if (pid_proc == 0)
        write(fd, "write from child\n", 17);
    else
        write(fd, "write from parent\n", 18);
    close(fd);
    return 0;
}

// output from file :-
// write from parent
// write from child