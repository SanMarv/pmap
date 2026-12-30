#ifndef QUEUE_H 
#define QUEUE_H
//Macro to make a generic struct and make it usable for future projects
#define QUEUE_DEF(T) \
  typedef struct q{T *pop_position; T *push_postion; T *begin; int size; int elements;} Queue_##T; \
  void *pop_##T(Queue_##T *queue); \
  void push_##T(Queue_##T *queue, static T *item); 
#endif //QUEUE_H
