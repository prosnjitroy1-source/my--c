#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <stdio.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    // Init SDL
    SDL_Init(SDL_INIT_VIDEO);

    // Init TTF
    TTF_Init();

    // Window
    SDL_Window* window = SDL_CreateWindow(
        "Button Text",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        600,
        400,
        0
    );

    // Renderer
    SDL_Renderer* renderer = SDL_CreateRenderer(
        window,
        -1,
        SDL_RENDERER_ACCELERATED
    );

    // Button
    SDL_Rect button = {200, 150, 200, 70};

    // Load Font
    TTF_Font* font = TTF_OpenFont(
        "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf",
        28
    );

    // Text Color
    SDL_Color textColor = {255, 255, 255, 255};

    // Create Text Surface
    SDL_Surface* textSurface = TTF_RenderText_Blended(
        font,
        "PLAY",
        textColor
    );

    // Create Texture
    SDL_Texture* textTexture = SDL_CreateTextureFromSurface(
        renderer,
        textSurface
    );

    // Text Size
    int textW = textSurface->w;
    int textH = textSurface->h;

    SDL_FreeSurface(textSurface);

    // =========================
    // CENTER TEXT
    // =========================
    SDL_Rect textRect;

    textRect.w = textW;
    textRect.h = textH;

    textRect.x = button.x + (button.w - textW) / 2;
    textRect.y = button.y + (button.h - textH) / 2;

    bool running = true;
    SDL_Event event;

    while (running)
    {
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                running = false;
            }
        }

        // Background
        SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
        SDL_RenderClear(renderer);

        // Button Color
        SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255);

        // Draw Button
        SDL_RenderFillRect(renderer, &button);

        // Draw Text
        SDL_RenderCopy(renderer, textTexture, NULL, &textRect);

        // Show
        SDL_RenderPresent(renderer);

        SDL_Delay(16);
    }

    // Destroy
    SDL_DestroyTexture(textTexture);

    TTF_CloseFont(font);

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    TTF_Quit();
    SDL_Quit();

    return 0;
}
