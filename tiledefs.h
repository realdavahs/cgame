#include <stdbool.h>
#include <stdint.h>


typedef struct {
    fg_tiledef_t *fg_tiledefs;  uint16_t fg_tile_count;
    bg_tiledef_t *bg_tiledefs;  uint16_t bg_tile_count;
} tiledefs_t;


typedef enum {
    HARDNESS_FRAGILE,
    HARDNESS_SOFT,
    HARDNESS_MEDIUM,
    HARDNESS_TOUGH,
    HARDNESS_UNBREAKABLE
} hardness_t;


typedef struct {
    hardness_t hardness;
} fg_tiledef_t;


typedef struct {
    hardness_t hardness;
} bg_tiledef_t;


bool load_tiledefs(tiledefs_t *tiledefs);


void free_tiledefs(tiledefs_t *tiledefs);