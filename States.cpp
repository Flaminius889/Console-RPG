#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include "States.h"

Character::Character(const std::string &n, int hp, int atk, int def)
    : name(n), health(hp), attack(atk), defense(def) {}

bool Character::IsAlive()
{
    return health > 0;
}

Player::Player(const std::string &n, int hp, int atk, int def)
    : Character(n, hp, atk, def), level(1), experience(0) {};

void Player::GainExperience(int exp)
{
    experience += exp;
}
void Player::LevelUp()
{
    level++;
}
Enemy::Enemy(const std::string &n, int hp, int atk, int def)
    : Character(n, hp, atk, def), expReward(0) {}

void Inventory::AddItem(Item *item)
{
    items.push_back(item);
}
void Inventory::UseItem(Item *item, Player &player)
{
    item->Use(player);
}
void Inventory::DeleteItems(Item *item)
{
    auto it = find(items.begin(), items.end(), item);
    if (it != items.end())
        items.erase(it);
}

void HealthPotion::Use(Player &player)
{
    player.health += 25;
}

void Sword::Use(Player &player)
{
    player.attack++;
}