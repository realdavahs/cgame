#include <stdbool.h>
#include <stdint.h>


typedef struct {
    tiledef_t *tdefs; uint16_t tile_count;
} tiledefs_t;


typedef enum {
    HARDNESS_UNBREAKABLE = 0,
    HARDNESS_FRAGILE,
    HARDNESS_SOFT,
    HARDNESS_MEDIUM,
    HARDNESS_TOUGH,
} hardness_t;


typedef enum {
    LAYER_NONE = 0,
    LAYER_FOREGROUND,
    LAYER_BACKGROUND
} layer_t;


typedef struct {
    hardness_t hardness;
    layer_t layer;
} tiledef_t;


bool load_tiledefs(tiledefs_t *tiledefs);


void free_tiledefs(tiledefs_t *tiledefs);