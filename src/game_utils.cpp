#include "game_utils.hpp"

#include <fstream>
#include <iostream>

using namespace std;



bool isValidMove(int choice) {

    return choice >= 1 && choice <= 4;
}


int calculateDamageTotal(int damages[], int size) {

    int total = 0;

    for (int i = 0; i < size; i++) {

        total += damages[i];
    }

    return total;
}



bool searchDamage(
    int damageHistory[],
    int size,
    int target
) {

    for (int i = 0; i < size; i++) {

        if (damageHistory[i] == target) {

            return true;
        }
    }

    return false;
}



void sortDamage(
    int damageHistory[],
    int size
) {

    for (int i = 0; i < size - 1; i++) {

        for (int j = 0; j < size - i - 1; j++) {

            if (damageHistory[j] > damageHistory[j + 1]) {

                int temp = damageHistory[j];

                damageHistory[j] = damageHistory[j + 1];

                damageHistory[j + 1] = temp;
            }
        }
    }
}



void updateStats(
    GameStats& stats,
    string action,
    int damage
) {

    stats.totalDamage += damage;

    if (action == "attack") {

        stats.attacksUsed++;
    }

    else if (action == "skill") {

        stats.skillsUsed++;
    }
}



void addCombatLog(
    CombatNode*& head,
    string action
) {

    CombatNode* newNode = new CombatNode();

    newNode->action = action;

    newNode->next = nullptr;


    if (head == nullptr) {

        head = newNode;
    }

    else {

        CombatNode* current = head;


        while (current->next != nullptr) {

            current = current->next;
        }


        current->next = newNode;
    }
}



void printCombatLog(
    CombatNode* head
) {

    CombatNode* current = head;


    while (current != nullptr) {

        cout << current->action
             << endl;


        current = current->next;
    }
}



int countCombatLog(
    CombatNode* head
) {

    int count = 0;


    CombatNode* current = head;


    while (current != nullptr) {

        count++;

        current = current->next;
    }


    return count;
}



void clearCombatLog(
    CombatNode*& head
) {

    while (head != nullptr) {

        CombatNode* temp = head;

        head = head->next;

        delete temp;
    }
}



bool saveGame(
    string filename,
    string name,
    string characterClass,
    int characterHP,
    int characterStamina,
    string bossType,
    int bossHP,
    int bossStamina
) {

    ofstream file(filename);


    if (!file.is_open()) {

        return false;
    }


    file << name << endl;

    file << characterClass << endl;

    file << characterHP << endl;

    file << characterStamina << endl;

    file << bossType << endl;

    file << bossHP << endl;

    file << bossStamina << endl;


    file.close();


    return true;
}



bool loadGame(
    string filename,
    string& name,
    string& characterClass,
    int& characterHP,
    int& characterStamina,
    string& bossType,
    int& bossHP,
    int& bossStamina
) {

    ifstream file(filename);


    if (!file.is_open()) {

        return false;
    }


    getline(file, name);

    getline(file, characterClass);


    file >> characterHP;

    file >> characterStamina;


    file.ignore();


    getline(file, bossType);


    file >> bossHP;

    file >> bossStamina;


    file.close();


    return true;
}