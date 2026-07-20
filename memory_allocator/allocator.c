#include <stddef.h>
#include "allocator.h"

#define HEAP_SIZE 1024

static unsigned char heap[HEAP_SIZE];
static size_t used = 0;

void *my_malloc(size_t size){
    if (size == 0){
        return NULL;
    }

    if (used+size>HEAP_SIZE){
        return NULL;
    }

    void*result = &heap[used];
    used += size;

    return result;
}