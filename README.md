<img width="299" height="402" alt="Screenshot 2026-12-18 3 14 18 PM" src="https://github.com/user-attachments/assets/b79048d7-5c64-4304-822b-81351b1ff73a" />

# Turn-Based Battle Game (C++)

A console-based turn-based RPG battle simulator built in C++, featuring a custom ANSI-colored player stats card and risk-versus-reward combat mechanics.

## Features
- **ANSI-Styled Player Card:** Displays character stats including Level, Class (`Lightning`), Rank (`S`), Crit Rate, and HP using terminal color and blink formatting.
- **Risk-vs-Reward Moveset:**
  - **Discharge:** Guaranteed 200 DMG hit at the cost of 50 self-inflicted recoil HP.
  - **Thunder Crash:** High-risk, high-reward attack dealing 350 DMG with a 50% hit probability.
- **Enemy AI Turn:** Automated enemy counter-turn featuring a 65% chance to land a 235 DMG Hyper Beam.

## How to Run
1. Download `card.cpp` from this repository.
2. Compile the code using a C++ compiler (such as `g++`):
   ```bash
   g++ main.cpp -o battle-game

Have fun playing!
