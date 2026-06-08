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
#include <pthread.h>
#include <semaphore.h>

void *producer(void *arg);
void *consumer(void *arg);
int counter = 0;
char buffer[5];

sem_t prod;
sem_t cons;

int main() {
    int res;
    pthread_t a_thread,b_thread;
    void *thread_result;

	sem_init(&prod,0,1);
	sem_init(&cons,0,0);


    res = pthread_create(&a_thread, NULL, producer, NULL);
    if (res != 0) {
        perror("Thread creation failed");
        exit(EXIT_FAILURE);
    }

    res = pthread_create(&b_thread, NULL, consumer, NULL);
    if (res != 0) {
        perror("Thread creation failed");
        exit(EXIT_FAILURE);
    }
    printf("Wait for pthread_join\n");
    res = pthread_join(a_thread, NULL);
    if (res != 0) {
        perror("Thread join failed");
        exit(EXIT_FAILURE);
    }
   res = pthread_join(b_thread, NULL);
    if (res != 0) {
        perror("Thread join failed");
        exit(EXIT_FAILURE);
    }
    printf("Thread joined\n");
    exit(EXIT_SUCCESS);
}

void *producer(void *arg) {
    int in = 0; 
    char ch='A';
    while(1)
	{
	//	printf ("producer: counter:%d\n",counter); 
	sem_wait(&prod);
	for(int i=0;i<5;i++)
		{
		buffer[i] = ch;
		ch++;
		}
	printf("produceer : %s\n" ,buffer);
	ch = 'A';
	sem_post(&cons);
	
	}
	
   pthread_exit("exit");	
}
void *consumer(void *arg) {
    int out = 0;
    char data[5];
    while(1)
	{
	sem_wait(&cons);
	for(int i=0;i<5;i++)
		{
		data[i] = buffer[i];
		}
	printf("consumer : %s\n" ,data);
	
	sem_post(&prod);
}
   pthread_exit("exit");	
}

