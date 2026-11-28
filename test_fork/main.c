#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>

int main()
{
	pid_t pid;

	pid = fork();
	if (pid == 0)
	{
		printf("enfant chef\n");
	}
	else
	{
			waitpid(pid, NULL, 0);
		printf("azy pids = %d pid parent = %d\n", getpid(), getppid());
	}
}