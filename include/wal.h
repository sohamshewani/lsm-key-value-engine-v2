#ifndef WAL_H
#define WAL_H

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

// Log record structure
struct log_record {
    uint64_t timestamp;
    char *key;
    char *value;
};

// WAL interface
bool wal_open(const char *filename);
void wal_close(void);
bool wal_log_write(const char *key, const char *value);
bool wal_recover(void);

#endif // WAL_H