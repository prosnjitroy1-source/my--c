#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <stdio.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    // SDL Init
    SDL_Init(SDL_INIT_VIDEO);

    // TTF Init
    TTF_Init();
// Create Window
    SDL_Window* window = SDL_CreateWindow(
        "Hover Button",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        600,
        400,
        0
    );

    // Create Renderer
    SDL_Renderer* renderer = SDL_CreateRenderer(
        window,
        -1,
        SDL_RENDERER_ACCELERATED
    );
    SDL_Rect button = {200, 150, 200, 80};
   bool running = true;
   SDL_Event event;
      while (running) {

// Event Loop
while (SDL_PollEvent(&event))
{
    if (event.type == SDL_QUIT) {

        running = false;
    }
}

SDL_SetRenderDrawColor(renderer, 20, 20, 20, 255);
SDL_RenderClear(renderer);

int mouseX, mouseY;
SDL_GetMouseState(&mouseX, &mouseY);

bool hover =
    mouseX >= button.x &&
    mouseX <= button.x + button.w &&
    mouseY >= button.y &&
    mouseY <= button.y + button.h;

if (hover) {

    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
}
else
{
    SDL_SetRenderDrawColor(renderer, 255, 105, 180, 255);
}

SDL_RenderFillRect(renderer, &button);

// Show Everything
SDL_RenderPresent(renderer);
}

SDL_DestroyRenderer(renderer);
SDL_DestroyWindow(window);

TTF_Quit();
SDL_Quit();

return 0;

}
