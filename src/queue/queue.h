#ifndef QUEUE_H 
#define QUEUE_H
//Macro to make a generic struct and make it usable for future projects
#define QUEUE_DEF(T) \
  typedef struct q{T *queue_position; T *end; int size; int elements;} Queue_##T; \
  void *pop_##T(Queue_##T *queue); \
  void push_##T(Queue_##T *queue); 
#endif //QUEUE_H
