/*
============================================================================
Name : 5.c
Author : Keyur Sanjaykumar Padiya
Description :
5. Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.
============================================================================
*/
#include <fcntl.h> 
#include <unistd.h>  
#include <stdio.h>   

int main() {
    int arr[5];
    arr[0]=open("f1.txt",O_CREAT | O_RDWR ,0644);
    arr[1]=open("f2.txt",O_CREAT | O_RDWR ,0644);
    arr[2]=open("f3.txt",O_CREAT | O_RDWR ,0644);
    arr[3]=open("f4.txt",O_CREAT | O_RDWR ,0644);
    arr[4]=open("f5.txt",O_CREAT | O_RDWR ,0644);
    printf("PID = %d\n", getpid());
    while(1)  sleep(1);
    for (int i = 0; i < 5; i++) {
        close(arr[i]);
    }
    return 0;
}
/*  
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 0 -> /dev/pts/0
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 1 -> /dev/pts/0
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 2 -> /dev/pts/0
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 3 -> /home/iiitb/Desktop/SS/5/f1.txt
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 4 -> /home/iiitb/Desktop/SS/5/f2.txt
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 5 -> /home/iiitb/Desktop/SS/5/f3.txt
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 6 -> /home/iiitb/Desktop/SS/5/f4.txt
    lrwx------ 1 iiitb iiitb 64 Aug 25 12:16 7 -> /home/iiitb/Desktop/SS/5/f5.txt
*/