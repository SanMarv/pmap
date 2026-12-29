#ifndef CTHREAD_H 
#define CTHREAD_H
#include <pthread.h>

typedef struct th{
  pthread_t thread; 
  int available;
} Thread;

#endif //THREAD_H
