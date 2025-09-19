/*
============================================================================
Name : 27b.c
Author : Keyur Sanjaykumar Padiya
Description : 
27. Write a program to execute ls -Rl by the following system calls
a. execl
b. execlp
c. execle
d. execv
e. execvp
============================================================================
*/
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        execlp("ls", "ls", "-Rl", NULL);
        printf("execlp failed!\n");
    } 
    else {
        wait(NULL);
        printf("Parent: Child finished.\n");
    }
    return 0;
}
// total 52
// -rw-rw-r-- 1 iiitb iiitb   685 Sep  7 16:11 27a.c
// -rw-rw-r-- 1 iiitb iiitb   324 Sep  7 16:11 27b.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27c.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27d.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27e.c
// -rwxrwxr-x 1 iiitb iiitb 16080 Sep  7 16:10 out27a
// -rwxrwxr-x 1 iiitb iiitb 16080 Sep  7 16:11 out27b
// Parent: Child finished.
