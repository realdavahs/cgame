#include "tile.h";
#include "stdint.h"


#define DEFAULT_WORLD_WIDTH 100
#define DEFAULT_WORLD_HEIGHT 100


typedef struct {
    fg_tile_t *fg_tiles;    
    bg_tile_t *bg_tiles;
    uint16_t width;
    uint16_t height;
} world_t;


bool generate_world_default(world_t *world);


bool generate_world(world_t *world, uint16_t width, uint16_t height);