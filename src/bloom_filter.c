#include "bloom_filter.h"
#include <stdlib.h>
#include <string.h>
#include <errno.h>

void bloom_filter_init(struct bloom_filter *filter, size_t capacity) {
    filter->bit_array = (uint32_t *)malloc(capacity * sizeof(uint32_t));
    if (!filter->bit_array) {
        perror("malloc");
        return;
    }
    memset(filter->bit_array, 0, capacity * sizeof(uint32_t));
    filter->capacity = capacity;
    filter->size = 0;
}

bool bloom_filter_add(struct bloom_filter *filter, const char *key) {
    size_t hash = 0;
    for (size_t i = 0; i < strlen(key); ++i) {
        hash = (hash * 31 + key[i]) % filter->capacity;
    }
    filter->bit_array[hash] |= 1 << (key[i % 32]);
    filter->size++;
    return true;
}

bool bloom_filter_test(struct bloom_filter *filter, const char *key) {
    size_t hash = 0;
    for (size_t i = 0; i < strlen(key); ++i) {
        hash = (hash * 31 + key[i]) % filter->capacity;
    }
    return (filter->bit_array[hash] & (1 << (key[i % 32]))) != 0;
}
