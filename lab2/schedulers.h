#define MIN_PRIORITY 1
#define MAX_PRIORITY 10

// добавить задачу в список 
void add(char *name, int priority, int burst);

// вызвать планировщик
void schedule();
