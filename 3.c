/*
============================================================================
Name : 3.c
Author : Keyur Sanjaykumar Padiya
Description :
3. Write a program to create a file and print the file descriptor value. Use creat ( ) system call
============================================================================
*/
#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
void main(){
  int fd=creat("my_file.txt",0744);
  printf("File Descripter: %d\n",fd);
  close(fd);
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 3.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// File Descripter: 3