/*
============================================================================
Name : 23.c
Author : Keyur Sanjaykumar Padiya
Description : 
23. Write a program to create a Zombie state of the running program.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid;
    pid = fork();
    if (pid == 0) {
        printf("Child process (PID: %d) has finished execution\n", getpid());
    } 
    else {
        printf("Parent process (PID: %d), Child PID: %d\n", getpid(), pid);
        sleep(20); 
    }
    return 0;
}
// iiitb@KeY:~/Desktop/SS/23$ ./out23
// Parent process (PID: 8757), Child PID: 8758
// Child process (PID: 8758) has finished execution

/*child's state:-
iiitb@KeY:~/Desktop/SS/23$ ps -el | grep Z
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
1 Z  1000    8758    8757  0  80   0 -     0 -      pts/0    00:00:00 out23

*/
