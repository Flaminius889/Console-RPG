# RPG Combat Demo

A console turn-based RPG in C++: player vs. enemy combat, an inventory with items, save/load progress.

> **⚠️ Windows only.** The project uses `conio.h` (`_getch()`) for single-key input without pressing Enter, and `system("cls")` to clear the screen. It will not build on Linux/macOS without replacing these parts.

## Features

- Characters with stats: health, attack, defense
- The player additionally has a level and experience, gained by winning combat
- Turn-based combat (`CombatSystem`) between player and enemy
- Inventory and items (`HealthPotion`, `Sword`) with individual use logic
- Save/load player state to `save.txt`

## Architecture

- `Character` — base class, `Player` and `Enemy` are subclasses
- `Item` — abstract item, `HealthPotion`/`Sword` — concrete implementations (`Item` has a virtual destructor for safe polymorphic deletion)
- `Inventory` — stores and applies items
- `CombatSystem` — turn-based combat logic
- `SaveSytem` — serializes the player to a text file

## Build & Run (Windows, MinGW/g++)

```bash
g++ -std=c++17 main.cpp States.cpp CombatSystem.cpp saveSystem.cpp -o game.exe
game.exe
```

## Gameplay

1. Enter the player's HP
2. Choose an action: attack (1) or use a potion (2)
3. After the turn — prompt to save the game and/or end the session
4. Data is saved to `save.txt` in the same folder

## Known Limitation

The project is intentionally kept Windows-only for code simplicity (no `#ifdef` wrapping for other OSes). A cross-platform version would require replacing `_getch()` with a `termios`-based implementation for Linux/macOS.
