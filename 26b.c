/*
============================================================================
Name : 26b.c
Author : Keyur Sanjaykumar Padiya
Description : 
26. Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        char *args[] = {"./child", "there", NULL};
        execvp(args[0], args);
        printf("execvp failed!\n");
    } 
    else {
        wait(NULL);
        printf("Parent process (PID: %d): Child finished execution.\n", getpid());
    }
    return 0;
}

// Hello there 
// I am child program.
// Parent process (PID: 10476): Child finished execution.