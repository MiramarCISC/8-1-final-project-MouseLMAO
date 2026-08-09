#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <iostream>

using namespace std;

class Character {
public:
    int hp;
    int stamina;

    Character(int h, int s);

    virtual int basicAttack();
    virtual int skill();
    virtual int rest();

    void displayInfo();

    virtual ~Character() {}
};

class Warrior : public Character {
public:
    Warrior();

    int basicAttack();
    int skill();
    int rest();
};

class Assassin : public Character {
public:
    Assassin();

    int basicAttack();
    int skill();
    int rest();
};

class Mage : public Character {
public:
    Mage();

    int basicAttack();
    int skill();
    int rest();
};

class Archer : public Character {
public:
    Archer();

    int basicAttack();
    int skill();
    int rest();
};

#endif