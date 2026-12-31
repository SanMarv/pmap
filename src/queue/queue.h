#ifndef QUEUE_H 
#define QUEUE_H
//Macro to make a generic struct and make it usable for future projects
#define QUEUE_DEF(T) \
  typedef struct q{T *pop_position; T *push_postion; T *begin; int size; int elements;} Queue_##T; \
  void *pop_##T(Queue_##T *queue); \
  void push_##T(Queue_##T *queue, static T *item); 

#define QUEUE_METHOD_DEFINITION(T) \
void *pop_##T(Queue_##T *queue){ \
  void *top; \
  if(*queue->size <= 0) return NULL; \
  top = *queue->queue_position;\
  *queue->pop_position = (*queue->begin + *queue->size == *queue->pop_position) *queue->begin : *queue->pop_position + 1;\
  return top;\
}\
void push_##T(Queue_##T *queue, static T *item){\
  if(*queue->elements >= *queue->size) return NULL;\
  *queue->*push_position = *item; \
  *queue->push_position -= (*queue->begin + *queue->size == *queue->push_position) *queue->begin : *queue->push_position + 1;\
  return;\
}
#endif //QUEUE_H
