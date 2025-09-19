/*
============================================================================
Name : 6.c
Author : Keyur Sanjaykumar Padiya
Description :
6. Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
============================================================================
*/
#include <unistd.h>

int main() {
    char buffer[100]; 
    int n;
    n = read(0, buffer, sizeof(buffer));
    write(1, buffer, n);
    return 0;
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 6.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// hello world
// hello world
