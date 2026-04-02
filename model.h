//
// Created by Александр Красавцев on 30.03.2026.
//

#ifndef S_MINI_KV_MODEL_H
#define S_MINI_KV_MODEL_H

#define MAX_ENTRIES 100

typedef struct {
    char *key;
    char *value;

} key_value_t;

int model_init();
void model_destroy();
int model_add(key_value_t key);
void model_remove(key_value_t key);
void model_set(key_value_t key, key_value_t value);
key_value_t model_get(key_value_t key);

#endif //S_MINI_KV_MODEL_H
