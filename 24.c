/*
============================================================================
Name : 24.c
Author : Keyur Sanjaykumar Padiya
Description : 
24. Write a program to create an orphan process.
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
        sleep(20);
        printf("Child process (PID: %d) is now orphan, adopted by (PPID: %d)\n",getpid(), getppid());
    } 
    else {
        printf("Parent process (PID: %d), Child PID: %d\n", getpid(), pid);
        printf("Parent exits\n");
    }
    return 0;
}
// iiitb@KeY:~/Desktop/SS/24$ gcc -o out24 24.c
// iiitb@KeY:~/Desktop/SS/24$ ./out24
// Parent process (PID: 9438), Child PID: 9439
// Parent exits
// iiitb@KeY:~/Desktop/SS/24$ Child process (PID: 9439) is now orphan, adopted by (PPID: 3391)

/*
process status :
ps -ef | grep 9439       
iiitb       9439    3391  0 15:43 pts/0    00:00:00 ./out24
iiitb       9450    8703  0 15:44 pts/1    00:00:00 grep --color=auto 9439
*/