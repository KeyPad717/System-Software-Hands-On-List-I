/*
============================================================================
Name : 18a.c
Author : Keyur Sanjaykumar Padiya
Description : 
Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

struct Train {
    int train_num;
    int ticket_count;
};

int main() {
    int i, fd;
    struct Train db[3];

    for (i = 0; i < 3; i++) {
        db[i].train_num = i + 1;
        db[i].ticket_count = 0;
    }

    fd = open("record.txt", O_CREAT | O_RDWR | O_TRUNC, 0666);
    write(fd, db, sizeof(db));
    close(fd);

    return 0;
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out1 18a.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out1
// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 18b.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Select train number (1-3): 1
// 1. Read ticket count
// 2. Book a ticket
// 2
// Ticket booked. New count: 1
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Select train number (1-3): 1
// 1. Read ticket count
// 2. Book a ticket
// 2
// Ticket booked. New count: 2
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Select train number (1-3): 2
// 1. Read ticket count
// 2. Book a ticket
// 1
// Train 2 tickets: 0
// iiitb@KeY:~/Desktop/MT2025065$ ./out2
// Select train number (1-3): 1
// 1. Read ticket count
// 2. Book a ticket
// 1
// Train 1 tickets: 2
