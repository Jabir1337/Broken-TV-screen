#include <SDL2/SDL.h>
#include <stdlib.h>

void print_random_data(SDL_Surface *surface)
{
    int i = 0;
    int num_pixel = surface -> w * surface -> h;
    Uint32 *pixels = (Uint32 *) surface -> pixels;
    while (i < num_pixel)
    {
        pixels[i] = (Uint32) rand();
        i++;
    }
}

int main()
{
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window *window = SDL_CreateWindow("Broken_tv", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 900, 700, 0);
    
    SDL_Surface *surface = SDL_GetWindowSurface(window);

    SDL_Event event;
    int running = 1;

    while (running)
    {
        
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT || event.type == SDL_KEYDOWN)
            {
                running = 0;
                break;
            }
        }
        
        if (running)
        {
            print_random_data(surface);
            SDL_UpdateWindowSurface(window);
            SDL_Delay(50);
        }
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}