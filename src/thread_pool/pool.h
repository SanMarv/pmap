#ifndef POOL_H
#define POOL_H
#include "thread.h"

typedef struct t_p {
  int size; 
  int available_workers; 
  Thread *pool; 
} ThreadPool; 


ThreadPool *createPool(int size); 

void AssignRoutine(Thread *thread, void *(*callback)(void *)); 
#endif //POOL_H
