#include <SDL.h>
#include "../main.h"
#include "menu.h"

//Typing macros
#define WIDTH screen->w
#define HEIGHT screen->h

#define BUTTONARRAY (menuScene->buttonArray+(i%menuScene->arrayHeight)+j*menuScene->arrayHeight)

#define LEFTPADDING
#define RIGHTPADDING
#define TOPPADDING WIDTH*menuScene->topPadding/100
#define BOTTOMPADDING WIDTH*menuScene->bottomPadding/100

#define LEFTMARGIN (WIDTH/2-(*menuScene->leftMarginAnchor*menuScene->leftMargin/100))
#define RIGHTMARGIN (WIDTH/2+(*menuScene->rightMarginAnchor*menuScene->rightMargin/100))
//Anchor with margin system NEEDED
#define TOPMARGIN HEIGHT*menuScene->topMargin/100
#define BOTTOMMARGIN HEIGHT-HEIGHT*menuScene->bottomMargin/100

//Arithmetic macros TO DELETE
#define BUTTONHEIGHT (menuScene->buttonHeight != 0 ? HEIGHT*menuScene->buttonHeight/100 : (BOTTOMMARGIN-TOPMARGIN)/menuScene->arrayHeight)

#define TOPPOS HEIGHT*menuScene->topMargin/100 + i*BUTTONHEIGHT// + HEIGHT*menuScene->topPadding/100
#define BOTTOMPOS HEIGHT*menuScene->topMargin/100 + (i+1)*BUTTONHEIGHT// - HEIGHT*menuScene->bottomPadding/100

char menuDebugMode = 0;
char sceneIndex = 1;
char brightness = 0;

void renderMenu(buttonContainer_t *menuScene)
{
    int leftDrawPosition, rightDrawPosition;
    for(int j = 0; j < menuScene->arrayWidth; j++)
    {
        for(int i = 0; i < menuScene->arrayHeight; i++)
        {
            if(BUTTONARRAY->type)
            {
                //a + i(a-b)/n
                leftDrawPosition = LEFTMARGIN + (j)*(RIGHTMARGIN - LEFTMARGIN)/menuScene->arrayWidth;
                rightDrawPosition = LEFTMARGIN + (j+1)*(RIGHTMARGIN - LEFTMARGIN)/menuScene->arrayWidth;
                int color = BUTTONARRAY->color;
                if(ev.motion.x > leftDrawPosition && ev.motion.x < rightDrawPosition && ev.motion.y > TOPPOS && ev.motion.y < BOTTOMPOS)
                {
                    color = 0xCCCCCCFF;
                    if(ev.type == SDL_MOUSEBUTTONDOWN && ev.button.button == SDL_BUTTON_LEFT)
                        color = 0x00FFFFFF;
                    if(ev.type == SDL_MOUSEBUTTONUP && ev.button.button == SDL_BUTTON_LEFT)
                    {
                        color = 0x00FFFFFF;
                        if(BUTTONARRAY->buttonFunction != NULL)
                            BUTTONARRAY->buttonFunction(BUTTONARRAY->value_p, BUTTONARRAY->parameter.parameter_scene_p);
                        //prevent mass click once you press mouse 1
                        ev.type = NULL;
                        SDL_PushEvent(&ev);
                    }
                }
                boxColor(screen, leftDrawPosition, TOPPOS, rightDrawPosition, BOTTOMPOS, color);
                stringColor(screen, leftDrawPosition, TOPPOS, BUTTONARRAY->text, 0xFFFFFFFF);
            }
        }
    }
}
//CHANGE TO VOID
void setValue(int *value_p, int parameter)
{
    *value_p = parameter;
}

void addValue(int *value_p, int parameter)
{
    *value_p += parameter;
}

void subtractValue(int *value_p, int parameter)
{
    *value_p -= parameter;
}
