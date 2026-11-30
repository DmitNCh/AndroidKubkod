#ifndef BRIDGE_OS_H
#define BRIDGE_OS_H
#include <stdint.h>

/* Единая таблица стыковки КУБкода с любой ОС (8 системных примитивов) */
typedef struct {
    void*   (*mem_alloc)(uint64_t bytes);
    int32_t (*atom_wait)(volatile int32_t* cell, int32_t expected, uint64_t us);
    void    (*atom_wake)(volatile int32_t* cell, int32_t count);
    int     (*thread_create)(void (*fn)(void*), void* arg);
    int64_t (*disk_read_4k)(uint64_t block_idx, void* buf);
    int64_t (*disk_write_4k)(uint64_t block_idx, const void* buf);
    void    (*screen_present)(const uint32_t* pixels, uint32_t w, uint32_t h);
    int     (*input_poll)(uint32_t* type, int32_t* x, int32_t* y, uint32_t* key);
} HostBridgeTable;

#endif
