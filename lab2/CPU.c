/**
 * "Виртуальный" процессор, который также отслеживает системное время.
 */
#include <stdio.h>

#include "task.h"

// запустите эту задачу в течение указанного промежутка времени
void run(Task *task, int slice) {
    printf("Running task = [%s] [%d] [%d] for %d units.\n",task->name, task->priority, task->burst, slice);
}
