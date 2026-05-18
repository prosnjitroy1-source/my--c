#include <SDL2/SDL.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    SDL_Init(SDL_INIT_VIDEO);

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

    SDL_Rect box = {250, 250, 100, 100};
    SDL_Rect button = {80, 100, 150, 70};//2
    SDL_Rect upBtn = {400, 50, 80, 50};

SDL_Rect downBtn = {400, 170, 80, 50};

SDL_Rect leftBtn = {310, 110, 80, 50};

SDL_Rect rightBtn = {490, 110, 80, 50};
    bool running = true;
    SDL_Event event;
    bool playerBlue = false;

    while (running)
    {
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                running = false;
            }
if (event.type == SDL_MOUSEBUTTONDOWN)
{
    int mouseX = event.button.x;
    int mouseY = event.button.y;

    if (mouseX >= button.x &&
        mouseX <= button.x + button.w &&
        mouseY >= button.y &&
        mouseY <= button.y + button.h)
    {
        printf("Enemy Clicked!\n");
       playerBlue = !playerBlue;
         box.x += 20;
    }
    // UP button
if (mouseX >= upBtn.x &&
    mouseX <= upBtn.x + upBtn.w &&
    mouseY >= upBtn.y &&
    mouseY <= upBtn.y + upBtn.h)
{
    box.y -= 20;
}

// DOWN button
if (mouseX >= downBtn.x &&
    mouseX <= downBtn.x + downBtn.w &&
    mouseY >= downBtn.y &&
    mouseY <= downBtn.y + downBtn.h)
{
    box.y += 20;
}

// LEFT button
if (mouseX >= leftBtn.x &&
    mouseX <= leftBtn.x + leftBtn.w &&
    mouseY >= leftBtn.y &&
    mouseY <= leftBtn.y + leftBtn.h)
{
    box.x -= 20;
}

// RIGHT button
if (mouseX >= rightBtn.x &&
    mouseX <= rightBtn.x + rightBtn.w &&
    mouseY >= rightBtn.y &&
    mouseY <= rightBtn.y + rightBtn.h)
{
    box.x += 20;
}
if (mouseX >= box.x &&
    mouseX <= box.x + box.w &&
    mouseY >= box.y &&
    mouseY <= box.y + box.h)
{
    printf("Player Clicked!\n");
}
}

SDL_RenderFillRect(renderer, &button);

        }

        // Keyboard Input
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

         // Left boundary
if (box.x < 0)
{
    box.x = 0;
}

// Right boundary=
if (box.x > 540)
{
    box.x = 540;
}

// Top boundary
if (box.y < 0)
{
    box.y = 0;
}

// Bottom boundary
if (box.y > 340)
{
    box.y = 340;
}

        // Background Color
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        SDL_RenderClear(renderer);
        // Box Color
        if (playerBlue)
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
}
else
{
    SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
}
        SDL_RenderFillRect(renderer, &box);
        SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
        SDL_RenderFillRect(renderer, &button);//2 box

         int mouseX, mouseY;
SDL_GetMouseState(&mouseX, &mouseY);

bool hover =
    mouseX >= button.x &&
    mouseX <= button.x + button.w &&
    mouseY >= button.y &&
    mouseY <= button.y + button.h;

if (hover)
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
}
else
{
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
}
SDL_RenderFillRect(renderer, &button); //3
    // UP Button
SDL_SetRenderDrawColor(renderer, 200, 0, 200, 20);
SDL_RenderFillRect(renderer, &upBtn);

// DOWN Button
SDL_RenderFillRect(renderer, &downBtn);

// LEFT Button
SDL_RenderFillRect(renderer, &leftBtn);

// RIGHT Button
SDL_RenderFillRect(renderer, &rightBtn);

        SDL_RenderPresent(renderer);

        SDL_Delay(16);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return 0;
}
