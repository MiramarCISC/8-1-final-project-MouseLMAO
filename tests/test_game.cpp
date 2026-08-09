#include <cassert>
#include <iostream>
#include <cstdio>

#include "game_utils.hpp"
#include "Character.hpp"

using namespace std;


// Week 1 - Program Basics

void testCalculateDamageTotal() {

    int damage[] = {
        10,
        20,
        30
    };


    int total =
        calculateDamageTotal(
            damage,
            3
        );


    assert(total == 60);
}


// Week 2 - Decisions and Loops

void testValidMove() {

    assert(
        isValidMove(1) == true
    );


    assert(
        isValidMove(4) == true
    );


    assert(
        isValidMove(0) == false
    );


    assert(
        isValidMove(5) == false
    );
}


// Week 3 - Functions

void testCharacterAttackFunction() {

    Warrior warrior;


    int damage =
        warrior.basicAttack();


    assert(
        damage == 15
    );


    assert(
        warrior.stamina == 40
    );
}


// Week 4 - Arrays, Searching, Sorting

void testDamageArray() {

    int damage[] = {
        40,
        15,
        35,
        20
    };


    assert(
        searchDamage(
            damage,
            4,
            35
        ) == true
    );


    assert(
        searchDamage(
            damage,
            4,
            100
        ) == false
    );


    sortDamage(
        damage,
        4
    );


    assert(
        damage[0] == 15
    );


    assert(
        damage[1] == 20
    );


    assert(
        damage[2] == 35
    );


    assert(
        damage[3] == 40
    );
}


// Week 5 - Strings and Structures

void testGameStats() {

    GameStats stats;


    stats.totalDamage = 0;

    stats.attacksUsed = 0;

    stats.skillsUsed = 0;


    updateStats(
        stats,
        "attack",
        15
    );


    updateStats(
        stats,
        "skill",
        35
    );


    assert(
        stats.totalDamage == 50
    );


    assert(
        stats.attacksUsed == 1
    );


    assert(
        stats.skillsUsed == 1
    );
}


// Week 6 - Pointers and Linked Lists

void testCombatLog() {

    CombatNode* head = nullptr;


    addCombatLog(
        head,
        "Player attacked"
    );


    addCombatLog(
        head,
        "Boss rested"
    );


    addCombatLog(
        head,
        "Player used skill"
    );


    assert(
        countCombatLog(head) == 3
    );


    assert(
        head != nullptr
    );


    assert(
        head->action ==
        "Player attacked"
    );


    assert(
        head->next->action ==
        "Boss rested"
    );


    clearCombatLog(head);


    assert(
        head == nullptr
    );
}


// Week 7 - File I/O

void testSaveAndLoadGame() {

    string filename =
        "test_save.txt";


    bool saved =
        saveGame(
            filename,
            "Mouse",
            "Warrior",
            100,
            40,
            "miniBoss",
            150,
            30
        );


    assert(
        saved == true
    );


    string name;

    string characterClass;

    int characterHP;

    int characterStamina;

    string bossType;

    int bossHP;

    int bossStamina;


    bool loaded =
        loadGame(
            filename,
            name,
            characterClass,
            characterHP,
            characterStamina,
            bossType,
            bossHP,
            bossStamina
        );


    assert(
        loaded == true
    );


    assert(
        name == "Mouse"
    );


    assert(
        characterClass ==
        "Warrior"
    );


    assert(
        characterHP == 100
    );


    assert(
        characterStamina == 40
    );


    assert(
        bossType ==
        "miniBoss"
    );


    assert(
        bossHP == 150
    );


    assert(
        bossStamina == 30
    );


    remove(
        filename.c_str()
    );
}


int main() {

    testCalculateDamageTotal();

    testValidMove();

    testCharacterAttackFunction();

    testDamageArray();

    testGameStats();

    testCombatLog();

    testSaveAndLoadGame();


    cout << "All tests passed!"
         << endl;


    return 0;
}