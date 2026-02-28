#pragma once
#include <windows.h>
#include "utils.h"

class Camera {
    public:
        vec2 camPos;
        vec2 WorldToScreen(float wX, float wY);
        vec2 ScreenToWorld(float sX, float sY);
};