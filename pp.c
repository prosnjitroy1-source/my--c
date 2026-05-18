#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL.h>
#include <stdio.h>
#include "gol_vritto.h"

// বক্সের স্ট্রাকচার
typedef struct {
    SDL_Rect rect;
    int r, g, b;
} ColorBox;

int main(int argc, char* args[]) {

    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();

    SDL_Window* window =
        SDL_CreateWindow("My App",
        100, 100,
        400, 600,
        0);

    SDL_Renderer* renderer =
        SDL_CreateRenderer(window, -1, 0);
       TTF_Font* font = TTF_OpenFont(
    "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf",
    24
);
      if (!font) {
    printf("Font load error: %s\n", TTF_GetError());
    return 1;
}

SDL_Color textColor = {255, 255, 255};

SDL_Surface* textSurface =
    TTF_RenderText_Solid(font, "EDIT", textColor);
SDL_Texture* textTexture =
    SDL_CreateTextureFromSurface(renderer, textSurface);

SDL_Rect textRect;

textRect.x = 160;
textRect.y = 148;;
textRect.w = textSurface->w;
textRect.h = textSurface->h;


    // রঙিন বক্সগুলো
    ColorBox myBoxes[8] = {

        {{50, 180, 300, 30}, 255, 0, 0},
        {{50, 250, 300, 30}, 0, 255, 0},

        {{50, 320, 90, 30}, 255, 255, 0},
        {{155, 320, 90, 30}, 255, 105, 180},
        {{260, 320, 90, 30}, 255, 0, 255},

        {{50, 390, 300, 30}, 0, 255, 255},
        {{50, 460, 300, 30}, 255, 165, 0},

        {{180, 530, 30, 30}, 200, 200, 200}
    };

    // =========================
    // EDIT BUTTON
    // =========================

    SDL_Rect editButton = {150, 140, 80, 30};

    SDL_Event event;

    int running = 1;

    while (running) {

        while (SDL_PollEvent(&event)) {

            if (event.type == SDL_QUIT) {
                running = 0;
            }

            // =========================
            // MOUSE CLICK CHECK
            // =========================

            if (event.type == SDL_MOUSEBUTTONDOWN) {

                int mx = event.button.x;
                int my = event.button.y;

                SDL_Point point = {mx, my};

                // Edit button click
                if (SDL_PointInRect(&point, &editButton)) {

                    printf("Edit Button Clicked!\n");
                }
            }
}


        // Mouse Position
        int mouseX, mouseY;

        SDL_GetMouseState(&mouseX, &mouseY);

        SDL_Point mousePoint = {mouseX, mouseY};

        // Background Blue
        SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
        SDL_RenderClear(renderer);

        // White Circle
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        DrawCircle(renderer, 190, 90, 40);

        // =========================
        // DRAW EDIT BUTTON
        // =========================

        if (SDL_PointInRect(&mousePoint, &editButton)) {

            // Mouse hover হলে সাদা
            SDL_SetRenderDrawColor(renderer, 180, 180, 180, 255);

        } else {

            // নরম ধূসর
            SDL_SetRenderDrawColor(renderer, 120, 120, 120, 255);
        }

        SDL_RenderFillRect(renderer, &editButton);
        SDL_RenderCopy(renderer, textTexture, NULL, &textRect);

        // =========================
        // DRAW COLOR BOXES
        // =========================

        for (int i = 0; i < 8; i++) {

         if (SDL_PointInRect(&mousePoint, &myBoxes[i].rect)) {

    SDL_SetRenderDrawColor(renderer,
        myBoxes[i].r + 40,
        myBoxes[i].g + 40,
        myBoxes[i].b + 40,
        255
    );

} else {

    SDL_SetRenderDrawColor(renderer,
        myBoxes[i].r,
        myBoxes[i].g,
        myBoxes[i].b,
        255
    );
}

            SDL_RenderFillRect(renderer, &myBoxes[i].rect);
        }

        SDL_RenderPresent(renderer);
    }

    SDL_FreeSurface(textSurface);
SDL_DestroyTexture(textTexture);
TTF_CloseFont(font);

SDL_DestroyRenderer(renderer);
SDL_DestroyWindow(window);

TTF_Quit();
SDL_Quit();

return 0;
}
