#include <SDL2/SDL.h>
#include "gol_vritto.h"

// ১. স্ট্রাকচার ডিফাইন করা (বক্সের মাপ + রঙ)
typedef struct {
    SDL_Rect rect;
    int r, g, b;
} ColorBox;

int main(int argc, char* args[]) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* window = SDL_CreateWindow("My App", 100, 100, 400, 600, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, 0);

    // ২. ৯টি রঙিন বক্সের তালিকা (আপনার হারানো ঘরটিসহ)
    ColorBox myBoxes[9] = {
        {{50, 180, 300, 30}, 255, 0, 0},     // ১. লাল
        {{50, 250, 300, 30}, 0, 255, 0},     // ২. সবুজ
        {{50, 320, 90, 30},  255, 255, 0},   // ৩. হলুদ (দিন)
        {{155, 320, 90, 30}, 255, 105, 180}, // ৪. গোলাপী (মাস) - ফিরে আসা ঘর!
        {{260, 320, 90, 30}, 255, 0, 255},   // ৫. বেগুনী (বছর)
        {{50, 390, 300, 30}, 0, 255, 255},   // ৬. আকাশী
        {{50, 460, 300, 30}, 255, 165, 0},   // ৭. কমলা
        {{180, 530, 30, 30}, 200, 200, 200}, // ৮. হালকা ধূসর
    };
        SDL_Rect editButton = {150, 530, 100,40};

    SDL_Event event;
    int running = 1;

    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                running = 0;
            }
        }

        // ৩. মাউসের পজিশন চেক করা
        int mouseX, mouseY;
        SDL_GetMouseState(&mouseX, &mouseY);
        SDL_Point mousePoint = {mouseX, mouseY};

        // ব্যাকগ্রাউন্ড নীল করা
        SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
        SDL_RenderClear(renderer);

        // সাদা বৃত্ত আঁকা
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        DrawCircle(renderer, 190, 90, 40);

        // ৪. লুপ দিয়ে বক্স আঁকা এবং মাউস চেক করা
        for (int i = 0; i < 8; i++) {
            if (SDL_PointInRect(&mousePoint, &editButton[i].rect)) {
          // মাউস বক্সের ওপর থাকলে সাদা হবে
                SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
            } else {
                // মাউস না থাকলে বক্সের নিজের রঙ দেখাবে
                SDL_SetRenderDrawColor(renderer, myBoxes[i].r, myBoxes[i].g, myBoxes[i].b, 255);
            }
            SDL_RenderFillRect(renderer, &myBoxes[i].rect);
        }

        SDL_RenderPresent(renderer);
    }
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
