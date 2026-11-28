#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main()
{
	int x = 11;
	pid_t pid = fork();

	if (pid == 0)
	{
		x = 270;
	}
	printf("x = %d\n", x);
}