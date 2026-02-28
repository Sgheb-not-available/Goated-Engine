#include "game.h"

void SimulateGame(Input* input, float deltaTime) {
    ClearScreen(0xFFFFFF);

    Game::Update(input, deltaTime);
}