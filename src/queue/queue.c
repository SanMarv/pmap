#include <stdlib.h>
#define QUEUE_METHOD_DEFINITION(T) \
void *pop_##T(Queue_##T *queue){ \
  void *top; \
  if(*queue->size <= 0){\
    return NULL; \
  }\
  top = *queue->queue_position;\
  *queue->queue_position -= (*queue->elements % *queue->size == 0) *queue->size : 0;\
  return top;\
}\
void push_##T(Queue_##T *queue){\
  if(*queue->elements >= *queue->size) return NULL;\
  //*queue->end -= (*queue->elements % *queue->) \
}
