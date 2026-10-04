#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(void) {
    //getting current process id
    pid_t my_pid =getpid();
    pid_t my_ppid =getppid();

    //getting current time
    time_t current_time =time(NULL);
    struct tm *time_info =localtime(&current_time);

    //dispaly infomation
    printf("===process information ===\n");
    printf("My process ID (pid): %d\n", my_pid);
    printf("Parennt process ID :%d\n", my_ppid);
    printf("Current Time:%s", asctime(time_info));
    printf("executable path : /proc/self/exe\n");

    return 0;

}
