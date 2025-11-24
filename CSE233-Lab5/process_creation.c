#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        /* Child process */
        printf("This is the child process. PID: %d\n", getpid());
    } else if (pid > 0) {
        /* Parent process prints its PID; no wait() call to keep MinGW simple */
        printf("This is the parent process. PID: %d\n", getpid());
    } else {
        printf("Fork failed!\n");
        return 1;
    }
    return 0;
}
