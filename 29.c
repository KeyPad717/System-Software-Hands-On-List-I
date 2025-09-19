/*
============================================================================
Name : 29.c
Author : Keyur Sanjaykumar Padiya
Description : 
29. Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).
============================================================================
*/
#include <stdio.h>
#include <sched.h>
#include <unistd.h>

int main() {
    pid_t pid = getpid();
    int policy = sched_getscheduler(pid);
    if (policy == SCHED_OTHER)
        printf("Current policy: SCHED_OTHER\n");
    else if (policy == SCHED_FIFO)
        printf("Current policy: SCHED_FIFO\n");
    else if (policy == SCHED_RR)
        printf("Current policy: SCHED_RR\n");
    struct sched_param p;
    p.sched_priority = 10;
    sched_setscheduler(pid, SCHED_FIFO, &p);
    policy = sched_getscheduler(pid);
    if (policy == SCHED_FIFO)
        printf("New policy: SCHED_FIFO\n");
    return 0;
}
//without sudo, sched_setscheduler() fails so output:
//Current policy: SCHED_OTHER

// with sudo, output:
// Current policy: SCHED_OTHER
// New policy: SCHED_FIFO