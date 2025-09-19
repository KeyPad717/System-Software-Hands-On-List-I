/*
============================================================================
Name : 15.c
Author : Keyur Sanjaykumar Padiya
15. Write a program to display the environmental variable of the user (use environ).
============================================================================
*/
#include <stdio.h>
extern char **environ;
int main()
{
    char **env=environ;
    while(*env){
        printf("%s\n",*env);
        env++;
    }
    return 0;
}   
// SHELL=/bin/bash
// SESSION_MANAGER=local/KeY:@/tmp/.ICE-unix/3743,unix/KeY:/tmp/.ICE-unix/3743
// QT_ACCESSIBILITY=1
// COLORTERM=truecolor
// XDG_CONFIG_DIRS=/etc/xdg/xdg-ubuntu:/etc/xdg
// XDG_MENU_PREFIX=gnome-
// GNOME_DESKTOP_SESSION_ID=this-is-deprecated
// CONDA_EXE=/home/iiitb/anaconda3/bin/conda
// GNOME_SHELL_SESSION_MODE=ubuntu
// PWD=/home/iiitb/Desktop/SS/15
// WINDOWPATH=2
// HOME=/home/iiitb
// USERNAME=iiitb......
