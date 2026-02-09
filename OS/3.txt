

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

void create_process()
{
    pid_t pid = fork();

    if (pid < 0)
    {
        perror("fork failed");
        exit(1);
    }
    else if (pid == 0)
    {
        printf("Child created successfully (PID: %d, PPID: %d)\n", getpid(), getppid());
        printf("Child process replacing itself using exec()...\n");

        execlp("ls", "ls", "-l", NULL);

        perror("exec failed");
        exit(1);
    }
    else
    {
        printf("Parent (PID: %d) created a child (PID: %d)\n", getpid(), pid);

        int status;
        waitpid(pid, &status, 0);

        if (WIFEXITED(status))
        {
            printf("Child terminated normally with exit status %d\n", WEXITSTATUS(status));
        }
        else
        {
            printf("Child terminated abnormally\n");
        }
    }
}

void terminate_process()
{
    printf("Process (PID: %d) terminating...\n", getpid());
    exit(0);
}

int main()
{
    printf("Simulation of process system calls in C\n");
    create_process();
    printf("Back in parent process (PID: %d)\n", getpid());
    terminate_process();
    return 0;
}



