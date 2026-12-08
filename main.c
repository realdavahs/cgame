#include <SDL3/SDL.h>
#include <inttypes.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>


#define WIDTH 640
#define HEIGHT 400


uint32_t framebuffer[WIDTH * HEIGHT];


void put_pixel(int x, int y, uint32_t xrgb8888);


void clear(uint32_t xrgb8888);


void clear_rgb(uint8_t r, uint8_t g, uint8_t b);


int main(int argc, char* argv[]) 
{
    
    if (!SDL_Init(SDL_INIT_VIDEO)) 
    {
        fprintf(stderr, "SDL Init failed: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    SDL_Window *window = SDL_CreateWindow(
        "Window", 
        WIDTH * 2, 
        HEIGHT * 2, 
        0
    );

    if (window == NULL) 
    {
        fprintf(stderr, "Failed creating window: %s\n", SDL_GetError());

        SDL_Quit();
        return EXIT_FAILURE;
    }

    SDL_Renderer* renderer = SDL_CreateRenderer(
        window, 
        NULL
    );

    if (renderer == NULL) 
    {
        fprintf(stderr, "Failed creating renderer: %s\n", SDL_GetError());

        SDL_DestroyWindow(window);
        SDL_Quit();
        return EXIT_FAILURE;
    }

    SDL_Texture* texture = SDL_CreateTexture(
        renderer, 
        SDL_PIXELFORMAT_XRGB8888, 
        SDL_TEXTUREACCESS_STREAMING, 
        WIDTH, 
        HEIGHT
    );

    if (texture == NULL) 
    {
        fprintf(stderr, "Failed creating texture: %s\n", SDL_GetError());

        SDL_DestroyRenderer(renderer);
        SDL_DestroyWindow(window);
        SDL_Quit();
        return EXIT_FAILURE;
    }

    SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_LINEAR);

    SDL_Event event;

    uint8_t is_running = 1;

    double delta = 0;
    double total_elapsed = 0;
 
    while (is_running) 
    {
        uint64_t start = SDL_GetPerformanceCounter();

        /* Poll awaiting events */
        while (SDL_PollEvent(&event)) 
        {
            if (event.type == SDL_EVENT_QUIT) 
            {
                is_running = false;
            }
        }

        double const COLOR_PERIOD = 2;

        /* Normalizes sin to have range [0, 1] */
        uint8_t red = (sin(total_elapsed * 2 * M_PI / COLOR_PERIOD) * 0.5 + 0.5) * 255;
        uint8_t blue = 255 - red;

        clear_rgb(red, 0x00, blue);

        SDL_UpdateTexture(
            texture, 
            NULL, 
            framebuffer, 
            WIDTH * sizeof(uint32_t)
        );

        SDL_RenderClear(renderer);
        SDL_RenderTexture(renderer, texture, NULL, NULL);
        SDL_RenderPresent(renderer);

        uint64_t end = SDL_GetPerformanceCounter();

        delta = (double)(end - start) / SDL_GetPerformanceFrequency();
        total_elapsed += delta;
    }

    SDL_DestroyTexture(texture);
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return EXIT_SUCCESS;
}


void put_pixel(int x, int y, uint32_t xrgb8888) 
{
    framebuffer[x + y * WIDTH] = xrgb8888;
}


void clear(uint32_t xrgb8888) 
{
    for (size_t i = 0; i < WIDTH * HEIGHT; i++) 
    {
        framebuffer[i] = xrgb8888;
    }
}


void clear_rgb(uint8_t r, uint8_t g, uint8_t b)
{
    clear((uint32_t)r << 16 | (uint32_t)g << 8 | b);
}