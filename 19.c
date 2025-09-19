/*
============================================================================
Name : 19.c
Author : Keyur Sanjaykumar Padiya
Description : 
19. Write a program to find out time taken to execute getpid system call. Use time stamp counter.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

static __inline__ uint64_t rdtsc(){
    unsigned int low,high;
    __asm__ __volatile__("rdtsc" : "=a"(low), "=d"(high));
    return((uint64_t)high<<32) | low;
}
int main()
{
    uint64_t start, end;
    start=rdtsc();
    getpid();
    end=rdtsc();
    printf("CPU cycles for getpid() : %lu\n",end-start);
    return 0;
}

// (base) iiitb@KeY:~/Desktop/SS/19$ gcc -o out19 19.c
// (base) iiitb@KeY:~/Desktop/SS/19$ ./out19
// CPU cycles for getpid() : 18467