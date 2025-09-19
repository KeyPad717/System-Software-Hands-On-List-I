/*
============================================================================
Name : 10.c
Author : Keyur Sanjaykumar Padiya
10. Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
============================================================================
*/
#include <fcntl.h>
#include <unistd.h>
int main()
{
    int fd;
    char buf1[10] = "HELLOWORLD";
    char buf2[10] = "HOWAREYOU?";
    fd = open("FILE.txt", O_RDWR | O_CREAT, 0644);
    write(fd, buf1, 10);
    off_t pos = lseek(fd, 10, SEEK_CUR);
    write(fd, buf2, 10);
    close(fd);
    return 0;
}
// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 10.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// 0000000   H   E   L   L   O   W   O   R   L   D  \0  \0  \0  \0  \0  \0
// 0000020  \0  \0  \0  \0   H   O   W   A   R   E   Y   O   U   ?
// 0000036