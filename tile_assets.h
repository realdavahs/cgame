#include <stdint.h>
#include <SDL3/SDL.h>

typedef struct {
    SDL_Texture *fg_atlas; uint16_t fg_tile_size;
    SDL_Texture *bg_atlas; uint16_t bg_tile_size;
} tile_assets_t;


bool load_tile_assets(tile_assets_t *tile_assets, const char *fg_atlas_path, const char *bg_atlas_path);

void free_tile_assets(tile_assets_t *tile_assets);