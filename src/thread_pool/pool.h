#ifndef POOL_H
#define POOL_H
#include "custom_thread.h"

typedef struct t_p {
  int size; 
  int available_workers; 
  Thread *pool; 
} ThreadPool; 


ThreadPool *createPool(int size); 

void assignRoutine(Thread *thread, void *(*callback)(void *), int *port); 
#endif //POOL_H
