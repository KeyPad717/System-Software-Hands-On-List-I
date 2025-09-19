/*
============================================================================
Name : 21.c
Author : Keyur Sanjaykumar Padiya
Description : 
21. Write a program, call fork and print the parent and child process id.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main()
{
    pid_t pid;
    pid=fork();
    if(pid)  printf("Parent Process: PID = %d, Child PID = %d\n", getpid(), pid);
    else     printf("Child Process: PID = %d, Parent PID = %d\n", getpid(), getppid());
    return 0;
}
// iiitb@KeY:~/Desktop/SS/21$ gcc -o out21 21.c
// iiitb@KeY:~/Desktop/SS/21$ ./out21
// Parent Process: PID = 7590, Child PID = 7591
// Child Process: PID = 7591, Parent PID = 7590