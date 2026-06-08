/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 09-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>

void *thread_function1(void *arg);

void *thread_function2(void *arg);

	int count = 0;


//char message[] = "Hello World";
int main() {
	int res;
	
	pthread_t a_thread;
	pthread_t b_thread;



	void *thread_a_result;
	void *thread_b_result;

	res = pthread_create(&a_thread, NULL, thread_function1, NULL);
	//error handling 
	if (res != 0) {
		perror("Thread creation failed");
		exit(EXIT_FAILURE);
	}

	//printf("Waiting for thread 1 to finish...\n");

	res = pthread_create(&b_thread, NULL, thread_function2,NULL);

	if (res != 0) {
		perror("Thread creation failed");
		exit(EXIT_FAILURE);
	}

	//printf("Waiting for thread 2 to finish...\n");


	res = pthread_join(a_thread, &thread_a_result);
	if (res != 0) {
		perror("Thread join failed");
		exit(EXIT_FAILURE);
	}
	res = pthread_join(b_thread, &thread_b_result);
	if (res != 0) {
		perror("Thread join failed");
		exit(EXIT_FAILURE);
	}


}
void *thread_function1(void *arg) {
	//printf(“thread_function is running. Argument was %s\n”, (char *)arg);

	while(1)
	{
	

	if (count%2 !=0)
	{
		printf("odd: %d\n",count);
		count++;
			sleep(1);
		

	}
     //count++;
	}

	//pthread_exit("Thank you for the CPU time");
}

//even 
void *thread_function2(void *arg) {

	while(1)
	{
	//count++;

	if (count%2 ==0)
	{
		printf("even:%d\n",count);
		count++;
			sleep(1);
  


	}
  	}
	//pthread_exit("Thank you for the CPU time");
}
