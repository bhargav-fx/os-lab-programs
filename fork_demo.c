#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid1, pid2;

    pid1 = fork();
    if (pid1 < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid1 == 0) {
        printf("Child 1: My PID = %d, Parent PID = %d\n", getpid(), getppid());
        exit(0);
    }

    pid2 = fork();
    if (pid2 < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid2 == 0) {
        printf("Child 2: My PID = %d, Parent PID = %d\n", getpid(), getppid());
        exit(0);
    }

    wait(NULL);
    wait(NULL);

    printf("Parent (PID = %d): Both children have finished execution.\n", getpid());
    return 0;
}