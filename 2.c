/*
============================================================================
Name : 2.c
Author : Keyur Sanjaykumar Padiya
Description :
2. Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.
============================================================================
*/
#include<stdio.h>
void main(){
  for(; ;);
}

// iiitb@KeY:~/Desktop/MT2025065$ gcc -o out2 2.c
// iiitb@KeY:~/Desktop/MT2025065$ ./out2


// iiitb@KeY:~/Desktop/MT2025065$ ls -l /proc/31726
// total 0
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 arch_status
// dr-xr-xr-x  2 iiitb iiitb 0 Sep  7 21:53 attr
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 autogroup
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 auxv
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 cgroup
// --w-------  1 iiitb iiitb 0 Sep  7 21:53 clear_refs
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 cmdline
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 comm
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 coredump_filter
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 cpu_resctrl_groups
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 cpuset
// lrwxrwxrwx  1 iiitb iiitb 0 Sep  7 21:53 cwd -> /home/iiitb/Desktop/MT2025065
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 environ
// lrwxrwxrwx  1 iiitb iiitb 0 Sep  7 21:53 exe -> /home/iiitb/Desktop/MT2025065/out2
// dr-x------  2 iiitb iiitb 3 Sep  7 21:53 fd
// dr-xr-xr-x  2 iiitb iiitb 0 Sep  7 21:53 fdinfo
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 gid_map
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 io
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 ksm_merging_pages
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 ksm_stat
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 latency
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 limits
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 loginuid
// dr-x------  2 iiitb iiitb 0 Sep  7 21:53 map_files
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 maps
// -rw-------  1 iiitb iiitb 0 Sep  7 21:53 mem
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 mountinfo
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 mounts
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 mountstats
// dr-xr-xr-x 59 iiitb iiitb 0 Sep  7 21:53 net
// dr-x--x--x  2 iiitb iiitb 0 Sep  7 21:53 ns
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 numa_maps
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 oom_adj
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 oom_score
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 oom_score_adj
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 pagemap
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 patch_state
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 personality
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 projid_map
// lrwxrwxrwx  1 iiitb iiitb 0 Sep  7 21:53 root -> /
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 sched
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 schedstat
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 sessionid
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 setgroups
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 smaps
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 smaps_rollup
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 stack
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 stat
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 statm
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 status
// -r--------  1 iiitb iiitb 0 Sep  7 21:53 syscall
// dr-xr-xr-x  3 iiitb iiitb 0 Sep  7 21:53 task
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 timens_offsets
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 timers
// -rw-rw-rw-  1 iiitb iiitb 0 Sep  7 21:53 timerslack_ns
// -rw-r--r--  1 iiitb iiitb 0 Sep  7 21:53 uid_map
// -r--r--r--  1 iiitb iiitb 0 Sep  7 21:53 wchan
