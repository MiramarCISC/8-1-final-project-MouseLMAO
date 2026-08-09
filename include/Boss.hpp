#ifndef BOSS_HPP
#define BOSS_HPP

#include <iostream>

using namespace std;

class Boss {
public:
    int hp;
    int stamina;

    Boss(int h, int s);

    virtual int basicAttack();
    virtual int skill();
    virtual int rest();

    void displayInfo();

    virtual ~Boss() {}
};

class miniBoss : public Boss {
public:
    miniBoss();

    int basicAttack();
    int skill();
    int rest();
};

class greatBoss : public Boss {
public:
    greatBoss();

    int basicAttack();
    int skill();
    int rest();
};

class insaneBoss : public Boss {
public:
    insaneBoss();

    int basicAttack();
    int skill();
    int rest();
};

#endif