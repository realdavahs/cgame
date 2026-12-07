#include <stdint.h>
#include <stdbool.h>
#include <SDL3/SDL.h>

typedef enum {
    HARDNESS_FRAGILE,
    HARDNESS_SOFT,
    HARDNESS_MEDIUM,
    HARDNESS_TOUGH,
    HARDNESS_UNBREAKABLE
} hardness_t;

typedef enum {
    AUTO_TILING_MODE_NO_AUTOTILING,
    AUTO_TILING_MODE_MARCHING_SQUARE,
    AUTO_TILING_MODE_BLOB
} auto_tiling_mode_t;

typedef struct {
    hardness_t hardness;
    auto_tiling_mode_t auto_tiling_mode;
    uint8_t atlas_x;
    uint8_t atlas_y;

} fg_tiledef_t;

typedef struct {
    hardness_t hardness;
    auto_tiling_mode_t auto_tiling_mode;
    uint8_t atlas_x;
    uint8_t atlas_y;

} bg_tiledef_t;

typedef struct {
    fg_tiledef_t *fg_tiledefs; uint16_t fg_count;
    bg_tiledef_t *bg_tiledefs; uint16_t bg_count;
} tiledefs_t; 

typedef struct {
    SDL_Texture *fg_atlas; uint16_t fg_tile_size;
    SDL_Texture *bg_atlas; uint16_t bg_tile_size;
} tile_assets_t;


bool load_tile_configs(tiledefs_t *tiledefs, tile_assets_t *tile_assets, const char *path);


void free_tile_configs(tiledefs_t *tiledefs, tile_assets_t *tile_assets);