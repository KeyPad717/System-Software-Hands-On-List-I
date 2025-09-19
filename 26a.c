/*
============================================================================
Name : 26a.c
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

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        execl("/bin/ls", "ls", "-l", NULL);
        printf("execl failed\n");
    } 
    else {
        printf("Parent process (PID: %d)\n", getpid());
    }
    return 0;
}
// Parent process (PID: 9989)
// iiitb@KeY:~/Desktop/SS/26$ total 24
// -rw-rw-r-- 1 iiitb iiitb   294 Sep  7 15:53 26a.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 26b.c
// -rwxrwxr-x 1 iiitb iiitb 16128 Sep  7 15:54 out26a
