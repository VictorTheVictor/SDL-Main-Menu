#include "menu.h"

#define ARRAYHEIGHT 3
#define ARRAYWIDTH 3

button_t gameSceneData[ARRAYHEIGHT][ARRAYWIDTH] =
{
    {
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL}
    },
    {
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL}
    },
    {
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL},
        {.type = NORMAL, .text = "X", .color = 0x999999FF, .buttonFunction = NULL, .value_p = NULL, .parameter = NULL}
    }
};

buttonContainer_t gameScene =
{
    ANCHOR_TO_Y,
    .buttonArray = &gameSceneData,
    .leftMargin = 20, .rightMargin = 20, .topMargin = 20, .bottomMargin = 20,
    .leftPadding = 1, .rightPadding = 1, .topPadding = 1, .bottomPadding = 1,
    .arrayHeight = ARRAYHEIGHT, .arrayWidth = ARRAYWIDTH, .buttonHeight = 0
};
