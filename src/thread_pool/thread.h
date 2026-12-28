#ifndef THREAD_H 
#define THREAD_H
#include <pthread.h>

typedef struct th{
  pthread_t thread; 
  int available = 1;
} Thread;

#endif //THREAD_H
