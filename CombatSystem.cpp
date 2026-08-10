#include "CombatSystem.h"
#include <algorithm>
#include <iostream>

void CombatSystem::Combat(Player &pl, Enemy &en)
{
    while (pl.IsAlive() && en.IsAlive())
    {
        en.health -= std::max(0, pl.attack - en.defense);
        if (!en.IsAlive())
            break;
        pl.health -= std::max(0, en.attack - pl.defense);
    }
    if (!en.IsAlive())
    {
        std::cout << "Player win!" << '\n'
                  << "Your expirience and level increased!" << std::endl;
        pl.GainExperience(5);
        pl.LevelUp();
    }
    else
    {
        std::cout << en.name << " beat you!" << std::endl;
    }
}