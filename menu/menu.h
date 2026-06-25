#ifndef MENU_H_INCLUDED
#define MENU_H_INCLUDED

#include "../main.h"

#define EMPTY 0
#define NORMAL 1

#define SET_SCENE .buttonFunction=setValue,.value_p=&scene_p

#define ANCHOR_TO_Y .topMarginAnchor = &screenHeight, .bottomMarginAnchor = &screenHeight, .leftMarginAnchor = &screenHeight, .rightMarginAnchor = &screenHeight
#define ANCHOR_TO_X .topMarginAnchor = &screenWidth, .bottomMarginAnchor = &screenWidth, .leftMarginAnchor = &screenWidth, .rightMarginAnchor = &screenWidth
#define ANCHOR_TO_XY .topMarginAnchor = &screenHeight, .bottomMarginAnchor = &screenHeight, .leftMarginAnchor = &screenWidth, .rightMarginAnchor = &screenWidth
//DEFINE ANCHOR MODE MACROS HERE

#include <SDL.h>

struct buttonContainer_t;

typedef struct
{
    char text[32];
    int type;
    int color;
    int argument;
    void (*buttonFunction)(int*, int*);
    int *value_p;
    union Parameter_t
    {
        int parameter_int;
        struct buttonContainer_t *parameter_scene_p;

    } parameter;
} button_t;

typedef struct
{
    button_t *buttonArray;
    int leftMargin, rightMargin, topMargin, bottomMargin; //Margin is a % of the anchor pixels away from the center
    int leftPadding, rightPadding, topPadding, bottomPadding;
    int arrayHeight, arrayWidth, buttonHeight;
    const int *leftMarginAnchor;
    const int *rightMarginAnchor;
    const int *topMarginAnchor;
    const int *bottomMarginAnchor;
} buttonContainer_t;

//char menuDebugMode;
char brightness;

buttonContainer_t *scene_p;

buttonContainer_t mainMenuScene;
buttonContainer_t settingsScene;
buttonContainer_t minecraftScene;
buttonContainer_t gameScene;

void renderMenu(buttonContainer_t *menuScene);

void setValue(int *value_p, int parameter);
void addValue(int *value_p, int parameter);
void subtractValue(int *value_p, int parameter);

#endif // MENU_H_INCLUDED
