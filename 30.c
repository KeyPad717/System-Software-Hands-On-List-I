/*
============================================================================
Name : 30.c
Author : Keyur Sanjaykumar Padiya
Description :
30. Write a program to run a script at a specific time using a Daemon process.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(EXIT_FAILURE);
    }

    if (pid > 0) {
        
        printf("Parent: Child created with PID %d\n", pid);
        exit(EXIT_SUCCESS); 
    } else {
        
        if (setsid() < 0) {
            perror("setsid failed");
            exit(EXIT_FAILURE);
        }

        printf("Child: Running as daemon (PID %d)\n", getpid());

        while (1) {
            time_t cur_time = time(NULL);
            struct tm *t = localtime(&cur_time);

            if (t->tm_hour == 22 && t->tm_min == 36) {
                printf("Child: OPEN DAEMON PROCESS...\n");
                system("./new.sh");
                break;
            }
            sleep(30);
        }
    }

    return 0;
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 30.c
// iiitb@KeY:~/Desktop/MT2025065$ sudo ./out2
// Parent: Child created with PID 34741
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Parent: Child created with PID 34745
// Child: Running as daemon (PID 34745)
// Child: OPEN DAEMON PROCESS...
// iiitb@KeY:~/Desktop/MT2025065$ chmod +x new.sh
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Parent: Child created with PID 34758
// Child: Running as daemon (PID 34758)
// Child: OPEN DAEMON PROCESS...
// iiitb@KeY:~/Desktop/MT2025065$ this is a Daemon process