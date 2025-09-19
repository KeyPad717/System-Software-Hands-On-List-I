/*
============================================================================
Name : 11.c
Author : Keyur Sanjaykumar Padiya
11. Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl
============================================================================
*/
#include <fcntl.h> 
#include <unistd.h> 

int main() {
    int fd, fd1, fd2, fd3;
    fd = open("new.txt", O_RDWR | O_CREAT | O_APPEND, 0644);
    fd1 = dup(fd);
    write(fd1, "Using dup\n", 9);
    fd2 = dup2(fd, 100);
    write(fd2, "\nUsing dup2", 11);
    fd3 = fcntl(fd, F_DUPFD, 200);
    write(fd3, "\nUsing fcntl", 12);
    close(fd);
    close(fd1);
    close(fd2);
    close(fd3);
    return 0;
}
// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 11.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Using dup
// Using dup2
// Using fcntl