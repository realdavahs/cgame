#include "tile.h";

#define WORLD_WIDTH 100
#define WORLD_HEIGHT 100

typedef struct {
    fg_tile_t fg_tiles[WORLD_WIDTH * WORLD_HEIGHT];
    bg_tile_t bg_tiles[WORLD_WIDTH * WORLD_HEIGHT];
} world_t;