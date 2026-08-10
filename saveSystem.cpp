#include "saveSystem.h"
#include <iostream>
#include <fstream>

void SaveSytem::SaveGame(Player &player)
{
    std::ofstream file("save.txt");

    if (!file)
    {
        std::cout << "Error of saving" << std::endl;
        return;
    }

    file << player.name << std::endl;
    file << player.health << std::endl;
    file << player.attack << std::endl;
    file << player.defense << std::endl;
    file << player.level << std::endl;
    file << player.experience << std::endl;

    file.close();

    std::cout << "Game saved!" << std::endl;
}

void SaveSytem::LoadGame(Player &player)
{
    std::ifstream file("save.txt");

    if (!file)
    {
        std::cout << "Save not found\n";
        return;
    }

    file >> player.name;
    file >> player.health;
    file >> player.attack;
    file >> player.defense;
    file >> player.level;
    file >> player.experience;

    file.close();

    std::cout << "Game loaded!" << std::endl;
}