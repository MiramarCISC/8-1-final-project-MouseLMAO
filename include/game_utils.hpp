#ifndef GAME_UTILS_HPP
#define GAME_UTILS_HPP

#include <string>

using namespace std;



struct GameStats {
    int totalDamage;
    int attacksUsed;
    int skillsUsed;
};



struct CombatNode {
    string action;
    CombatNode* next;
};



bool isValidMove(int choice);



int calculateDamageTotal(int damages[], int size);



bool searchDamage(
    int damageHistory[],
    int size,
    int target
);

void sortDamage(
    int damageHistory[],
    int size
);



void updateStats(
    GameStats& stats,
    string action,
    int damage
);



void addCombatLog(
    CombatNode*& head,
    string action
);

void printCombatLog(
    CombatNode* head
);

int countCombatLog(
    CombatNode* head
);

void clearCombatLog(
    CombatNode*& head
);



bool saveGame(
    string filename,
    string name,
    string characterClass,
    int characterHP,
    int characterStamina,
    string bossType,
    int bossHP,
    int bossStamina
);

bool loadGame(
    string filename,
    string& name,
    string& characterClass,
    int& characterHP,
    int& characterStamina,
    string& bossType,
    int& bossHP,
    int& bossStamina
);

#endif