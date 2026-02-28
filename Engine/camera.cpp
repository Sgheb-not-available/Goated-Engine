#include "camera.h"

vec2 Camera::WorldToScreen(float wX, float wY) {
    vec2 sCoords;
    sCoords.x = wX - camPos.x;
    sCoords.y = wY - camPos.y;
    return sCoords;
}

vec2 Camera::ScreenToWorld(float sX, float sY) {
    vec2 wCoords;
    wCoords.x = sX + camPos.x;
    wCoords.y = sY + camPos.y;
    return wCoords;
}