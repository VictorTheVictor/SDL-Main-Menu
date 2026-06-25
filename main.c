#include <SDL.h>
#include <SDL_gfxPrimitives.h>
#include <math.h>

#define WIDTH screen->w
#define HEIGHT screen->h

#define SETTINGS_FILE "settings.txt"

#include "main.h"
#include "menu/menu.h"

int main(int argc, char *argv[])
{
    SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER);
    screen = SDL_SetVideoMode(720, 480, 0, SDL_ANYFORMAT | SDL_RESIZABLE);
    SDL_WM_SetCaption("SDL Menu Screen", "SDL Menu Screen");

    screenWidth = WIDTH;
    screenHeight= HEIGHT;

    scene_p = &mainMenuScene;

    FILE *file = fopen(SETTINGS_FILE, "r");
    if (file != NULL)
    {
        fscanf(file, "brightness=%d", &brightness);
        fclose(file);
    }
    else
    {
        file = fopen(SETTINGS_FILE, "w");
        fprintf(file, "brightness=%d", brightness);
        fclose(file);
    }

    int gameRunning = 1;
    while(gameRunning > 0)
    {
        //input
        while (SDL_PollEvent(&ev))
        {
            switch (ev.type)
            {
                case SDL_QUIT:
                    gameRunning = 0;
                    break;
                case SDL_VIDEORESIZE:
                    screen = SDL_SetVideoMode(ev.resize.w, ev.resize.h, 32, SDL_DOUBLEBUF | SDL_RESIZABLE);
                    screenWidth = WIDTH;
                    screenHeight= HEIGHT;
                    break;
                case SDL_MOUSEMOTION:
                    break;
                case SDL_KEYDOWN:
                    switch (ev.key.keysym.sym)
                    {
                        case 285: //Alt F4
                            if(ev.key.keysym.mod & KMOD_ALT) gameRunning = 0;
                            break;
                        case 292: //F11
                            if(screen->flags & SDL_FULLSCREEN) screen = SDL_SetVideoMode(screen->w, screen->h, screen->format->BitsPerPixel, screen->flags &= ~SDL_FULLSCREEN);
                            else screen = SDL_SetVideoMode(screen->w, screen->h, screen->format->BitsPerPixel, screen->flags|SDL_FULLSCREEN);
                            break;
                        default:
                            break;
                    }
            }
        }

        //render
        boxRGBA(screen, 0, 0, WIDTH, HEIGHT, brightness, brightness, brightness, 0xFF);
        renderMenu(scene_p);
        SDL_Flip(screen);
    }

    file = fopen(SETTINGS_FILE, "w");
    fprintf(file, "brightness=%d", brightness);
    fclose(file);

    SDL_Quit();

    return 0;
}
