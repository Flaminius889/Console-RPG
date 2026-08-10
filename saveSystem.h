#include <iostream>
#include "States.h"
#pragma once

class SaveSytem
{
public:
    void SaveGame(Player &player);

    void LoadGame(Player &player);
};