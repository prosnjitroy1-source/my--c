#include <SDL2/SDL.h>
#include <stdbool.h>
#include <SDL2/SDL_ttf.h>
#include <stdio.h>

int main(int argc, char* argv[])
{
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();

    SDL_Window* window = SDL_CreateWindow(
        "Smooth Move",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        600,
        400,
        0
    );

    SDL_Renderer* renderer = SDL_CreateRenderer(
        window,
        -1,
        SDL_RENDERER_ACCELERATED
    );

    // Player
    SDL_Rect box = {250, 250, 60, 60};

    // Enemy
    SDL_Rect enemy =  {80, 100, 150, 70};
    int enemySpeed = 3;

    // Control Buttons
    SDL_Rect upBtn = {400, 50, 80, 50};
    SDL_Rect downBtn = {400, 170, 80, 50};
    SDL_Rect leftBtn = {310, 110, 80, 50};
    SDL_Rect rightBtn = {490, 110, 80, 50};

    bool running = true;
    bool playerBlue = false;

    SDL_Event event;

    while (running)
    {
    enemy.x += enemySpeed;
    if (enemy.x > 650 || enemy.x < 0)
{
    enemySpeed = -enemySpeed;
}

        // ================= EVENTS =================
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                running = false;
            }

            // Mouse Click
            if (event.type == SDL_MOUSEBUTTONDOWN)
            {
                int mouseX = event.button.x;
                int mouseY = event.button.y;

                // Enemy Click
                if (mouseX >= enemy.x &&
                    mouseX <= enemy.x + enemy.w &&
                    mouseY >= enemy.y &&
                    mouseY <= enemy.y + enemy.h)
                {
                    printf("Enemy Clicked!\n");

                    playerBlue = !playerBlue;

                    box.x += 20;
                }

                // UP Button
                if (mouseX >= upBtn.x &&
                    mouseX <= upBtn.x + upBtn.w &&
                    mouseY >= upBtn.y &&
                    mouseY <= upBtn.y + upBtn.h)
                {
                    box.y -= 20;
                }

                // DOWN Button
                if (mouseX >= downBtn.x &&
                    mouseX <= downBtn.x + downBtn.w &&
                    mouseY >= downBtn.y &&
                    mouseY <= downBtn.y + downBtn.h)
                {
                    box.y += 20;
                }

                // LEFT Button
                if (mouseX >= leftBtn.x &&
                    mouseX <= leftBtn.x + leftBtn.w &&
                    mouseY >= leftBtn.y &&
                    mouseY <= leftBtn.y + leftBtn.h)
                {
                    box.x -= 20;
                }

                // RIGHT Button
                if (mouseX >= rightBtn.x &&
                    mouseX <= rightBtn.x + rightBtn.w &&
                    mouseY >= rightBtn.y &&
                    mouseY <= rightBtn.y + rightBtn.h)
                {
                    box.x += 20;
                }
            }
        }

        // ================= KEYBOARD =================

        const Uint8* state = SDL_GetKeyboardState(NULL);

        if (state[SDL_SCANCODE_LEFT])
        {
            box.x -= 5;
        }

        if (state[SDL_SCANCODE_RIGHT])
        {
            box.x += 5;
        }

        if (state[SDL_SCANCODE_UP])
        {
            box.y -= 5;
        }

        if (state[SDL_SCANCODE_DOWN])
        {
            box.y += 5;
        }

        // ================= BOUNDARY =================

        // Left
        if (box.x < 0)
        {
            box.x = 0;
        }

        // Right
        if (box.x > 540)
        {
            box.x = 540;
        }

        // Top
        if (box.y < 0)
        {
            box.y = 0;
        }

        // Bottom
        if (box.y > 340)
        {
            box.y = 340;
        }

        // ================= COLLISION =================

        if (box.x < enemy.x + enemy.w &&
            box.x + box.w > enemy.x &&
            box.y < enemy.y + enemy.h &&
            box.y + box.h > enemy.y)
        {
            printf("Collision!\n");
        }

        // ================= BACKGROUND =================

        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        SDL_RenderClear(renderer);

        // ================= PLAYER COLOR =================

        if (playerBlue)
        {
            SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
        }
        else
        {
            SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
        }

        SDL_RenderFillRect(renderer, &box);

        // ================= ENEMY =================

        SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
        SDL_RenderFillRect(renderer, &enemy);
        int mouseX, mouseY;

        SDL_GetMouseState(&mouseX, &mouseY);

        bool hover =
        mouseX >= enemy.x &&
        mouseX <= enemy.x + enemy.w &&
        mouseY >= enemy.y &&
        mouseY <= enemy.y + enemy.h;

       if (hover)
       {
       SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
       }
      else
       {
       SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
       }

       SDL_RenderFillRect(renderer, &enemy);

        // ================= BUTTONS =================

        SDL_SetRenderDrawColor(renderer, 200, 0, 200, 255);

        SDL_RenderFillRect(renderer, &upBtn);
        SDL_RenderFillRect(renderer, &downBtn);
        SDL_RenderFillRect(renderer, &leftBtn);
        SDL_RenderFillRect(renderer, &rightBtn);
        //==========SHOW==========
    if (enemy.x > 650)
{
    enemySpeed = -3;
}

    if (enemy.x < 0)
{
    enemySpeed = +3;
}
        SDL_RenderPresent(renderer);
        SDL_Delay(16);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return 0;
}
