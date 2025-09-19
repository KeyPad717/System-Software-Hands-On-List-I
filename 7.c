/*
============================================================================
Name : 7.c
Author : Keyur Sanjaykumar Padiya
Description :
7. Write a program to copy file1 into file2 ($cp file1 file2).
============================================================================
*/
#include <fcntl.h>
#include <unistd.h>
#include<stdio.h>
int main(int argc, char * argv[]) {
    int src, dest;
    char buf[1024];
    ssize_t read_bytes;
    src = open(argv[1], O_RDONLY);
    dest = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0644);
    while ((read_bytes = read(src, buf, sizeof(buf))) > 0) {
        write(dest, buf, read_bytes);
    }
    printf("File copied successfully: %s -> %s\n", "input.txt", "output.txt");
    close(src);
    close(dest);
    return 0;
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 7.c 
// iiitb@KeY:~/Desktop/MT2025065$ ./out2 input.txt output.txt
// File copied successfully: input.txt -> output.txt
