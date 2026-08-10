#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <conio.h>
#include "States.h"
#include "saveSystem.h"
#include "CombatSystem.h"

class Game
{
public:
    CombatSystem combat;
    Inventory inventory;
    SaveSytem save;
    HealthPotion potion;
    Player player;
    Enemy enemy;

public:
    Game()
        : player("Hero", 100, 9, 3),
          enemy("Goblin", 50, 6, 1),
          combat(),
          potion()
    {
    }
    void StartCombat()
    {
        combat.Combat(player, enemy);
    }
    void AddItems()
    {
        inventory.AddItem(&potion);
    }
    void UseItems(Item *item)
    {
        inventory.UseItem(item, player);
    }
    void DeleteItems()
    {
        inventory.DeleteItems(&potion);
    }
};

int main()
{
    Game game;
    bool choiseYesOrNo = false;
    int choiseAction = 1;

    while (!choiseYesOrNo)
    {
        std::cout << "Player Name:" << game.player.name << std::endl;
        std::cout << "Enter HP of player" << std::endl;
        std::cin >> game.player.health;
        std::cout << "Player HP:" << game.player.health << '\n'
                  << std::endl;

        std::cout << "Do you want to attack or use potion?" << std::endl;
        std::cout << "For attack enter 1, potion 2." << '\n'
                  << "1. attack" << '\n'
                  << "2. potion" << std::endl;
        std::cin >> choiseAction;

#ifdef _WIN32
        system("cls");
#endif

        if (choiseAction == 1)
        {
            std::cout << "Enemy Name:" << game.enemy.name << std::endl;
            std::cout << "Enemy HP:" << game.enemy.health << std::endl;

            game.StartCombat();
        }
        else
        {
            game.AddItems();
            game.UseItems(&game.potion);
            game.DeleteItems();
            std::cout << "Player HP:" << game.player.health << std::endl;
        }
        std::cout << "Do you want to save game?(Y/N)" << std::endl;
        char c = _getch();
        if (c == 'y' || c == 'Y')
            game.save.SaveGame(game.player);

        std::cout << "Do you want to end game?" << std::endl;
        c = _getch();
        choiseYesOrNo = (c == 'y' || c == 'Y');
#ifdef _WIN32
        system("cls");
#endif
    }
    // game.save.LoadGame(game.player);

    // cout << "\nData of player:\n";
    // cout << game.player.name << endl;
    // cout << game.player.health << endl;
    // cout << game.player.level << endl;

    std::cin.get();
}