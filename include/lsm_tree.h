#ifndef LSM_TREE_H
#define LSM_TREE_H

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>

// Node structure in LSM Tree
struct lsm_node {
    char *key;
    char *value;
};

// LSM Tree interface
bool lsm_tree_init(void);
bool lsm_tree_insert(const char *key, const char *value);
bool lsm_tree_search(const char *key, char **value);
void lsm_tree_recover(void);

#endif // LSM_TREE_H