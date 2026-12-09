#include <stdint.h>
#include <stdbool.h>
#include <SDL3/SDL.h>


typedef struct {
    SDL_Texture *atlas;  uint16_t tile_atlas_size;
    tile_atlas_data_t *tiles_atlas_data;  uint16_t tile_count;
} tile_textures_t;


typedef enum {
    AUTO_TILING_MODE_NO_AUTOTILING,
    AUTO_TILING_MODE_MARCHING_SQUARE,
    AUTO_TILING_MODE_BLOB
} auto_tiling_mode_t;


typedef struct {
    bool visible;
    auto_tiling_mode_t auto_tiling_mode;
    uint8_t atlas_x;
    uint8_t atlas_y;
} tile_atlas_data_t;


bool load_tile_textures(tile_textures_t *tile_textures, const char *texture);


void free_tile_textures(tile_textures_t *tile_textures);