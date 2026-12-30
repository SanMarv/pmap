#include <pthread.h>
#include <stdlib.h>
#include "pool.h"

ThreadPool *createPool(int size){
  ThreadPool *pool =  malloc(sizeof(*pool)); 
  pool->pool = malloc(size*sizeof(Thread)); 
  pool->available_workers = size; 
  pool->size = size; 
  
  return pool; 
}

void assignRoutine(Thread *thread, void *(*callback)(void *), void *port){
  pthread_create(&thread->thread, NULL, callback, port); 
  thread->available = 0; 
  return;
}
