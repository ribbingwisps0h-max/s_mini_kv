//
// Created by Александр Красавцев on 30.03.2026.
//

#include "model.h"

#include <stddef.h>
#include <stdlib.h>


static key_value_t database[MAX_ENTRIES];
static int entry_count = 0;

int model_init() {
    for (int i = 0; i < MAX_ENTRIES; i++) {
        database[i].key = NULL;
        database[i].value = NULL;
    }
    entry_count = 0;
    return 0;
};

void model_destroy() {
    for (int i = 0; i < MAX_ENTRIES; i++) {
        free(database[i].key);
        free(database[i].value);
    }
}

int model_add(key_value_t key) {
    if (entry_count >= MAX_ENTRIES) {
        return -1;
    }
    if (entry_count < MAX_ENTRIES) {
        database[entry_count].key = key;
        entry_count++;
        return 0;
    }
    return -2;
}
void model_remove(key_value_t key_value) {}



