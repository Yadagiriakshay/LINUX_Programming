/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void myownsystem(char str[])
{
    pid_t pid;
    char *message;
    int n, exit_code;

    printf("fork program starting\n");
    pid = fork();
    switch(pid) 
    {
    case -1:
        perror("fork failed");
        exit(1);
    case 0:
        message = "This is the child";
        n = 5;
	execl("/bin/sh","sh","-c",str,NULL);
	sleep(1);
	exit_code = 0;
	//while(1);
        break;
    default:
        message = "This is the parent";
        n = 3;
	exit_code = 0;
	sleep(2);
        break;
    }

    /*for(; n > 0; n--) {
        puts(message);
        sleep(1);
    }*/

if (pid != 0) {
	int stat_val;
	pid_t child_pid;
	child_pid = wait(&stat_val); // stat_val: Upper Byte:Exit status; Lower Byte:Signal Number

	printf("Child has finished: PID = %d\n", child_pid);

	if(WIFEXITED(stat_val))
	{
		printf("Child terminated normally\n");
		printf("Exit status: stat_val Upper Byte%d\n",stat_val>>8); // Print Exit status
		printf("Child exited with code %d\n", WEXITSTATUS(stat_val));
	}
	else
	{
		printf("Child terminated abnormally\n");
		printf("Exit status: stat_val Lower Byte%d\n",stat_val); // Print Exit status
	}
}

exit(exit_code);
}

int main()
{

char str[20];
printf("your own system implementation\n");
scanf("%20[^\n]s",str);
myownsystem(str);

}

 

