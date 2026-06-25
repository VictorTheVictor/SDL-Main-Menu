#include "menu.h"

#define ARRAYWIDTH 3
#define ARRAYHEIGHT 5

button_t settingsButtonData[ARRAYWIDTH][ARRAYHEIGHT] =
{
    {
        {.type = NORMAL, .text = "Brightness up", .color = 0x999999FF, .buttonFunction = addValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Brightness down", .color = 0x999999FF, .buttonFunction = subtractValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Setting 3", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Setting 4", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Back", .color = 0x999999FF, SET_SCENE, .parameter = &mainMenuScene}
    },
    {
        {.type = NORMAL, .text = "Brightness up", .color = 0x999999FF, .buttonFunction = addValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Brightness down", .color = 0x999999FF, .buttonFunction = subtractValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Setting 3", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Setting 4", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Next page", .color = 0x999999FF, SET_SCENE, .parameter = &minecraftScene}
    },
    {
        {.type = NORMAL, .text = "Brightness up", .color = 0x999999FF, .buttonFunction = addValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Brightness down", .color = 0x999999FF, .buttonFunction = subtractValue, .value_p = &brightness, .parameter = 10},
        {.type = NORMAL, .text = "Setting 3", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Setting 4", .color = 0x999999FF, .buttonFunction = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "Back", .color = 0x999999FF, SET_SCENE, .parameter = &mainMenuScene}
    }
};

buttonContainer_t settingsScene =
{
    ANCHOR_TO_Y,
    .buttonArray = &settingsButtonData,
    .leftMargin = 20, .rightMargin = 20, .topMargin = 20, .bottomMargin = 20,
    .leftPadding = 1, .rightPadding = 1, .topPadding = 1, .bottomPadding = 1,
    .arrayWidth = ARRAYWIDTH, .arrayHeight = ARRAYHEIGHT, .buttonHeight = 0
};
