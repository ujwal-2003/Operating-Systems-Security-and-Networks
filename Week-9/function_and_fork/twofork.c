#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    fork();
    fork();
    printf("PID : %d | Parent PID: %d\n", getpid(), getppid());
    while (wait(NULL)> 0);
    return 0;
}
