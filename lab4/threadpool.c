#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>
#include <semaphore.h>
#include "threadpool.h"

#define QUEUE_SIZE 10
#define NUMBER_OF_THREADS 3

#define TRUE 1

typedef struct 
{
    void (*function)(void *p);
    void *data;
}
task;

task worktodo;

pthread_t bee;

int enqueue(task t) 
{
    return 0;
}

task dequeue() 
{
    return worktodo;
}

void *worker(void *param)
{
    execute(worktodo.function, worktodo.data);

    pthread_exit(0);
}

void execute(void (*somefunction)(void *p), void *p)
{
    (*somefunction)(p);
}

int pool_submit(void (*somefunction)(void *p), void *p)
{
    worktodo.function = somefunction;
    worktodo.data = p;

    return 0;
}

void pool_init(void)
{
    pthread_create(&bee,NULL,worker,NULL);
}

void pool_shutdown(void)
{
    pthread_join(bee,NULL);
}
