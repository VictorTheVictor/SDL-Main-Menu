#include "menu.h"

button_t minecraftButtonData[3][5] =
{
    {
        {.type = NORMAL, .text = "Brightness up", .color = 0x999999FF, .buttonFunction = addValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Brightness down", .color = 0x999999FF, .buttonFunction = subtractValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Setting 3", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Setting 4", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Back", .color = 0x999999FF, SET_SCENE, .parameter = &settingsScene}
    },
    {
        {.type = NORMAL, .text = "Game", .color = 0x999999FF, SET_SCENE, .parameter = &gameScene},
        {.type = NORMAL, .text = "Main menu", .color = 0x999999FF, SET_SCENE, .parameter = &mainMenuScene},
        {.type = NORMAL, .text = "Setting 3", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Setting 4", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
    }
};

buttonContainer_t minecraftScene =
{
    ANCHOR_TO_Y,
    .buttonArray = &minecraftButtonData,
    .leftMargin = 20, .rightMargin = 20, .topMargin = 20, .bottomMargin = 20,
    .leftPadding = 1, .rightPadding = 1, .topPadding = 1, .bottomPadding = 1,
    .arrayHeight = 5, .arrayWidth = 2, .buttonHeight = 0
};
