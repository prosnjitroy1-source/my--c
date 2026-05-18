#include <SDL2/SDL.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    // SDL Init
    SDL_Init(SDL_INIT_VIDEO);

    // Create Window
    SDL_Window* window = SDL_CreateWindow(
        "Keyboard Move",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        800,
        600,
        0
    );

    // Create Renderer
    SDL_Renderer* renderer = SDL_CreateRenderer(
        window,
        -1,
        SDL_RENDERER_ACCELERATED
    );

    // Box
    SDL_Rect box = {350, 250, 100, 100};

    bool running = true;
    SDL_Event event;

    while (running)
    {
        while (SDL_PollEvent(&event))
        {
            // Close Window
            if (event.type == SDL_QUIT)
            {
               printf("Key Pressed\n");
                running = false;
            }

            // Keyboard Input
            if (event.type == SDL_KEYDOWN)
            {
                if (event.key.keysym.sym == SDLK_LEFT)
                {
                    box.x -= 10;
                }

                if (event.key.keysym.sym == SDLK_RIGHT)
                {
                    box.x += 10;
                }

                if (event.key.keysym.sym == SDLK_UP)
                {
                    box.y -= 10;
                }

                if (event.key.keysym.sym == SDLK_DOWN)
                {
                    box.y += 10;
                }
            }
        }

        // Background Color
        SDL_SetRenderDrawColor(renderer, 20, 20, 20, 255);
        SDL_RenderClear(renderer);

        // Box Color
        SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);

        // Draw Box
        SDL_RenderFillRect(renderer, &box);

        // Show Screen
        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return 0;
}
