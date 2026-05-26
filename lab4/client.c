#include <stdio.h>
#include <unistd.h>
#include "threadpool.h"

struct data
{
    int a;
    int b;
};

void add(void *param)
{
    struct data *temp;
    temp = (struct data*)param;

    printf("I add two values %d and %d result = %d\n",temp->a, temp->b, temp->a + temp->b);
}

int main(void)
{
    struct data work;
    work.a = 5;
    work.b = 10;

    pool_init();

    pool_submit(&add,&work);

    pool_shutdown();

    return 0;
}
