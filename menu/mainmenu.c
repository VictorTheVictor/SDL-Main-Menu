#include "menu.h"

#define ARRAYWIDTH 1
#define ARRAYHEIGHT 3

//MACROS MACROS MACROS

button_t mainMenuButtonData[ARRAYWIDTH][ARRAYHEIGHT] =
{
    {
        {.type = NORMAL, .text = "New Game", .color = 0x999999FF, SET_SCENE, .parameter = &mainMenuScene},
        {.type = NORMAL, .text = "Load Game", .color = 0x999999FF, SET_SCENE, .parameter = &mainMenuScene},
        {.type = NORMAL, .text = "Settings", .color = 0x999999FF, SET_SCENE, .parameter = &settingsScene}
    }
};

buttonContainer_t mainMenuScene =
{
    ANCHOR_TO_Y,
    .buttonArray = &mainMenuButtonData,
    .leftMargin = 20, .rightMargin = 20, .topMargin = 20, .bottomMargin = 20,
    .leftPadding = 1, .rightPadding = 1, .topPadding = 1, .bottomPadding = 1,
    .arrayWidth = ARRAYWIDTH, .arrayHeight = ARRAYHEIGHT, .buttonHeight = 10,
};
