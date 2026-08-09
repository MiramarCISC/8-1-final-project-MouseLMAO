#include "Character.hpp"

Character::Character(int h, int s) {
    hp = h;
    stamina = s;
}

int Character::basicAttack() {
    return 0;
}

int Character::skill() {
    return 0;
}

int Character::rest() {
    return 0;
}

void Character::displayInfo() {
    cout << "Health: " << hp
         << "\nStamina: " << stamina
         << endl;
}


// Warrior

Warrior::Warrior() : Character(120, 50) {
}

int Warrior::basicAttack() {
    stamina -= 10;
    return 15;
}

int Warrior::skill() {
    stamina -= 20;
    return 35;
}

int Warrior::rest() {
    if (stamina + 40 > 50) {
        stamina = 50;
    }
    else {
        stamina += 40;
    }

    return stamina;
}


// Assassin

Assassin::Assassin() : Character(90, 70) {
}

int Assassin::basicAttack() {
    stamina -= 10;
    return 20;
}

int Assassin::skill() {
    stamina -= 20;
    return 40;
}

int Assassin::rest() {
    if (stamina + 40 > 70) {
        stamina = 70;
    }
    else {
        stamina += 40;
    }

    return stamina;
}


// Mage

Mage::Mage() : Character(85, 80) {
}

int Mage::basicAttack() {
    stamina -= 10;
    return 20;
}

int Mage::skill() {
    stamina -= 20;
    return 45;
}

int Mage::rest() {
    if (stamina + 40 > 80) {
        stamina = 80;
    }
    else {
        stamina += 40;
    }

    return stamina;
}


// Archer

Archer::Archer() : Character(75, 90) {
}

int Archer::basicAttack() {
    stamina -= 10;
    return 25;
}

int Archer::skill() {
    stamina -= 20;
    return 40;
}

int Archer::rest() {
    if (stamina + 40 > 90) {
        stamina = 90;
    }
    else {
        stamina += 40;
    }

    return stamina;
}