#ifndef BLOOM_FILTER_H
#define BLOOM_FILTER_H

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

// Bloom filter structure
struct bloom_filter {
    uint32_t *bit_array;
    size_t capacity;
    size_t size;
};

// Bloom filter interface
void bloom_filter_init(struct bloom_filter *filter, size_t capacity);
bool bloom_filter_add(struct bloom_filter *filter, const char *key);
bool bloom_filter_test(struct bloom_filter *filter, const char *key);

#endif // BLOOM_FILTER_H