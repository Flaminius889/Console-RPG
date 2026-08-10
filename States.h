#pragma once
#include <vector>
#include <string>

class Character
{
public:
    std::string name;
    int health, attack, defense;
    Character(const std::string &n, int hp, int atk, int def);

public:
    bool IsAlive();
};

class Player : public Character
{
public:
    int level;
    int experience;

public:
    Player(const std::string &n, int hp, int atk, int def);
    void GainExperience(int exp);
    void LevelUp();
};

class Enemy : public Character
{
public:
    int expReward;
    Enemy(const std::string &n, int hp, int atk, int def);
};

class Item
{
public:
    std::string name;
    virtual ~Item() = default;
    virtual void Use(Player &player) = 0;
};
class Inventory
{
public:
    std::vector<Item *> items;

public:
    void AddItem(Item *item);
    void UseItem(Item *item, Player &player);
    void DeleteItems(Item *items);
};

class HealthPotion : public Item
{
public:
    void Use(Player &player) override;
};

class Sword : public Item
{
public:
    void Use(Player &player) override;
};