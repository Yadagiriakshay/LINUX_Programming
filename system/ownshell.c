/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-04-26
* Program: 
* sample Input : 
* sample Output :
*
***********************************************/

#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>


void myownsystem(char *str)
{


    pid_t pid;
    char *message;
    int n, exit_code;

   // printf("fork program starting\n");
    pid = fork();
    switch(pid) 
    {
    case -1:
        perror("fork failed");
        exit(1);
    case 0:
        //message = "This is the child";
		execl("/bin/sh", "sh", "-c", str, NULL);

     	exit_code = 37;

	//while(1);

        break;
    default:

	exit_code = 0;
        break;
    }



if (pid != 0) {
	int stat_val;
	pid_t child_pid;
	child_pid = wait(&stat_val); // stat_val: Upper Byte:Exit status; Lower Byte:Signal Number

	//printf("Child has finished: PID = %d\n", child_pid);

	}


exit(exit_code);
}

//shell function


void shell()
{

	pid_t pid;
	int exit_code;
	pid = fork();
	if(pid == -1)
	perror("fork fails");
	if(pid == 0)
	{
		
		//printf("children process pid:%d\n",getpid());
		//printf("children process parent pid:%d\n",getppid());
		char str[20];
		printf("ak$:");
		scanf("%[^\n]s",str);
		myownsystem(str);
		exit_code=37;
	
	}
	else if(pid !=0)
	{
		//sleep(28);
		//printf("parent process pid:%d\n",getpid());
		//printf("parent process parent pid:%d\n",getppid());
		exit_code=0;
	}
	if (pid != 0) {
	int stat_val;
	pid_t child_pid;
	child_pid = wait(&stat_val); // stat_val: Upper Byte:Exit status; Lower Byte:Signal Number

	//printf("Child has finished: PID = %d\n", child_pid);

	/*if(WIFEXITED(stat_val))
	{
		printf("Child terminated normally\n");
		printf("Exit status: stat_val Upper Byte%d\n",stat_val>>8); // Print Exit status
		printf("Child exited with code %d\n", WEXITSTATUS(stat_val));
	}
	else
	{
		printf("Child terminated abnormally\n");
		printf("Exit status: stat_val Lower Byte%d\n",stat_val); // Print Exit status
	}*/
}

}



int main()
{

while(1)
{

shell();

}
return 0;

}
 

