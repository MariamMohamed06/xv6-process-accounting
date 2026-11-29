#include "kernel/types.h"
#include "user/user.h"

int main(void)
{
    int pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
        exit(1);
    }

    else if (pid == 0)
    {
        printf("Child process started\n");

        char *args[] = {"ls", 0};

        exec("ls", args);

        printf("Exec failed\n");
        exit(1);
    }

    else
    {
        wait(0);

        printf("Child process finished successfully\n");
    }

    exit(0);
}
