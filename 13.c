/*
============================================================================
Name : 13.c
Author : Keyur Sanjaykumar Padiya
13. Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/select.h>
#include <sys/time.h>

int main()
{
    fd_set fds;
    struct timeval tv;
    FD_ZERO(&fds);
    FD_SET(STDIN_FILENO, &fds);
    tv.tv_sec = 10;
    tv.tv_usec = 0;
    int return_ = select(STDIN_FILENO + 1, &fds, NULL, NULL, &tv);
    if (return_ == 0)
        printf("No data found in 10 seconds.\n");
    else if (FD_ISSET(STDIN_FILENO, &fds))
        printf("Data is available.\n");
    return 0;
}
// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 13.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// If we type something before 10 seconds → prints "Data is available".
// If we wait 10 seconds without input → "prints No data found in 10 seconds."