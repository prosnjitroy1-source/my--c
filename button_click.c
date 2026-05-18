#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    // SDL Init
    SDL_Init(SDL_INIT_VIDEO);

    // Window
    SDL_Window* window = SDL_CreateWindow(
        "Button Click",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        600,
        400,
        0
    );

    // Renderer
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    // Button
    SDL_Rect button = {220, 150, 160, 60};

    bool running = true;
    SDL_Event event;

    while (running)
    {
        // =========================
        // EVENT
        // =========================
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                running = false;
            }

            // Mouse Click
            if (event.type == SDL_MOUSEBUTTONDOWN)
            {
                int mx = event.button.x;
                int my = event.button.y;

                SDL_Point point = {mx, my};

                if (SDL_PointInRect(&point, &button))
                {
                    printf("Button Clicked!\n");
                }
            }
        }

        // =========================
        // MOUSE POSITION
        // =========================
        int mouseX, mouseY;

        SDL_GetMouseState(&mouseX, &mouseY);

        SDL_Point mousePoint = {mouseX, mouseY};

        // =========================
        // BACKGROUND
        // =========================
        SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
        SDL_RenderClear(renderer);

        // =========================
        // BUTTON COLOR
        // =========================
        if (SDL_PointInRect(&mousePoint, &button))
        {
            // Hover করলে
            SDL_SetRenderDrawColor(renderer, 255, 100, 100, 255);
        }
        else
        {
            // Normal
            SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255);
        }

        // Draw Button
        SDL_RenderFillRect(renderer, &button);

        // Show Screen
        SDL_RenderPresent(renderer);

        SDL_Delay(16);
    }

    // Destroy
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return 0;
}
