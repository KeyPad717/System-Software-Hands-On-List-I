/*
============================================================================
Name : 27a.c
Author : Keyur Sanjaykumar Padiya
Description : 
27. Write a program to execute ls -Rl by the following system calls
a. execl
b. execlp
c. execled. execv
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
        execl("/bin/ls", "ls", "-Rl", NULL);
        printf("execl failed!\n");
    } 
    else {
        wait(NULL);
        printf("Parent: Child finished.\n");
    }
    return 0;
}

// total 36
// -rw-rw-r-- 1 iiitb iiitb   327 Sep  7 16:10 27a.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27b.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27c.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27d.c
// -rw-rw-r-- 1 iiitb iiitb   887 Sep  7 15:51 27e.c
// -rwxrwxr-x 1 iiitb iiitb 16080 Sep  7 16:10 out27a
// Parent: Child finished.