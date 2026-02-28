#pragma once

struct ButtonState {
    bool isDown;
    bool changed;
};

enum {
    BUTTON_F11,
    BUTTON_W,
    BUTTON_A,
    BUTTON_S,
    BUTTON_D,
    LEFT_MOUSE,
    RIGHT_MOUSE,

    BUTTON_COUNT
};

struct Input {
    ButtonState buttons[BUTTON_COUNT];
};