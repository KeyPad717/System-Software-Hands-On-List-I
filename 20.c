/*
============================================================================
Name : 20.c
Author : Keyur Sanjaykumar Padiya
Description : 
20. Find out the priority of your running program. Modify the priority with nice command.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/resource.h>
#include <sys/time.h>
int main()
{
    int priority;
    priority=getpriority(PRIO_PROCESS, 0);
    printf("current priority : %d\n", priority);
    setpriority(PRIO_PROCESS, 0, priority + 5);
    priority=getpriority(PRIO_PROCESS, 0);
    printf("new priority : %d\n", priority);
    return 0;
}
// (base) iiitb@KeY:~/Desktop/SS/20$ gcc -o out20 20.c
// (base) iiitb@KeY:~/Desktop/SS/20$ ./out20
// current priority : 0
// new priority : 5
// (base) iiitb@KeY:~/Desktop/SS/20$ nice -n 10 ./out20
// current priority : 10
// new priority : 15
// (base) iiitb@KeY:~/Desktop/SS/20$ nice -n -5 ./out20
// nice: cannot set niceness: Permission denied
// current priority : 0
// new priority : 5
// (base) iiitb@KeY:~/Desktop/SS/20$ sudo nice -n -5 ./out20
// [sudo] password for iiitb: 
// current priority : -5
// new priority : 0
// (base) iiitb@KeY:~/Desktop/SS/20$ 
