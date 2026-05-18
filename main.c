#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <string.h>

int main(int argc, char* argv[]) {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) return 1;
    if (TTF_Init() == -1) return 1;

    SDL_Window *window = SDL_CreateWindow("My Life App", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 400, 700, 0);
    SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    // ফন্ট ফাইলটি লোড করা হচ্ছে
    TTF_Font *font = TTF_OpenFont("font.ttf", 20);
    if (!font) {
        printf("Error: font.ttf not found in folder!\n");
    }

    char nameInput[100] = ""; // মেমোরি বাড়ানো হয়েছে যাতে ক্রাশ না করে
    int running = 1;
    SDL_Event event;

    SDL_StartTextInput();

    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) running = 0;
            
            if (event.type == SDL_TEXTINPUT) {
                if (strlen(nameInput) < 90) { // সীমানা নির্ধারণ
                    strcat(nameInput, event.text.text);
                }
            }
            
            if (event.type == SDL_KEYDOWN && event.key.keysym.sym == SDLK_BACKSPACE) {
                int len = strlen(nameInput);
                if (len > 0) nameInput[len - 1] = '\0';
            }
        }

        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderClear(renderer);

        // প্রোফাইল বক্স (ধূসর)
        SDL_SetRenderDrawColor(renderer, 200, 200, 200, 255);
        SDL_Rect profile = {150, 40, 100, 100};
        SDL_RenderFillRect(renderer, &profile);

        // ৫টি ইনপুট বক্স (কালো বর্ডার)
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        for(int i = 0; i < 5; i++) {
            SDL_Rect box = {50, 180 + (i * 80), 300, 45};
            SDL_RenderDrawRect(renderer, &box);
        }

        // টাইপ করা টেক্সট দেখানো
        if (font && strlen(nameInput) > 0) {
            SDL_Surface *surf = TTF_RenderText_Solid(font, nameInput, (SDL_Color){0,0,0,255});
            if (surf) {
                SDL_Texture *tex = SDL_CreateTextureFromSurface(renderer, surf);
                SDL_Rect textPos = {60, 190, surf->w, surf->h};
                SDL_RenderCopy(renderer, tex, NULL, &textPos);
                SDL_FreeSurface(surf);
                SDL_DestroyTexture(tex);
            }
        }

        // সবুজ বাটন (OK)
        SDL_SetRenderDrawColor(renderer, 0, 180, 0, 255);
        SDL_Rect okBtn = {150, 600, 100, 45};
        SDL_RenderFillRect(renderer, &okBtn);

        SDL_RenderPresent(renderer);
    }

    if (font) TTF_CloseFont(font);
    TTF_Quit();
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
