/*
============================================================================
Name : 27d.c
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
    char *args[] = { "ls", "-Rl", NULL };
    if (pid == 0) {
        execv("/bin/ls", args);

        printf("execv failed!\n");
    } 
    else {
        wait(NULL);
        printf("Parent: Child finished.\n");
    }
    return 0;
}
// total 84
// -rw-rw-r-- 1 iiitb iiitb   685 Sep  7 16:11 27a.c
// -rw-rw-r-- 1 iiitb iiitb   736 Sep  7 16:11 27b.c
// -rw-rw-r-- 1 iiitb iiitb   852 Sep  7 16:12 27c.c
// -rw-rw-r-- 1 iiitb iiitb   356 Sep  7 16:14 27d.c
// -rw-rw-r-- 1 iiitb iiitb   356 Sep  7 16:13 27e.c
// -rwxrwxr-x 1 iiitb iiitb 16080 Sep  7 16:10 out27a
// -rwxrwxr-x 1 iiitb iiitb 16080 Sep  7 16:11 out27b
// -rwxrwxr-x 1 iiitb iiitb 16136 Sep  7 16:12 out27c
// -rwxrwxr-x 1 iiitb iiitb 16136 Sep  7 16:14 out27d
// Parent: Child finished.