/*
============================================================================
Name : 25.c
Author : Keyur Sanjaykumar Padiya
Description : 
25. Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid1, pid2, pid3;
    int status;
    pid1 = fork();
    if (pid1 == 0) {
        printf("Child 1 (PID: %d)\n", getpid());
        return 1;
    }
    pid2 = fork();
    if (pid2 == 0) {
        printf("Child 2 (PID: %d)\n", getpid());
        return 2;
    }
    pid3 = fork();
    if (pid3 == 0) {
        printf("Child 3 (PID: %d)\n", getpid());
        return 3;
    }
    pid_t waited = waitpid(pid2, &status, 0);
    printf("Parent (PID: %d) waited for Child 2 (PID: %d), exit status = %d\n",getpid(), waited, WEXITSTATUS(status));
    return 0;
}
// iiitb@KeY:~/Desktop/SS/25$ gcc -o out25 25.c
// iiitb@KeY:~/Desktop/SS/25$ ./out25
// Child 1 (PID: 9777)
// Child 2 (PID: 9778)
// Child 3 (PID: 9779)
// Parent (PID: 9776) waited for Child 2 (PID: 9778), exit status = 2
