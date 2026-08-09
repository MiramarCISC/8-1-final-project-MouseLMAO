#include "Boss.hpp"

Boss::Boss(int h, int s) {
    hp = h;
    stamina = s;
}

int Boss::basicAttack() {
    return 0;
}

int Boss::skill() {
    return 0;
}

int Boss::rest() {
    return 0;
}

void Boss::displayInfo() {
    cout << "Health: " << hp
         << "\nStamina: " << stamina
         << endl;
}


// Mini Boss

miniBoss::miniBoss() : Boss(200, 50) {
}

int miniBoss::basicAttack() {
    stamina -= 20;
    return 5;
}

int miniBoss::skill() {
    stamina -= 30;
    return 20;
}

int miniBoss::rest() {
    if (stamina + 50 > 50) {
        stamina = 50;
    }
    else {
        stamina += 50;
    }

    return stamina;
}


// Great Boss

greatBoss::greatBoss() : Boss(300, 75) {
}

int greatBoss::basicAttack() {
    stamina -= 20;
    return 15;
}

int greatBoss::skill() {
    stamina -= 30;
    return 35;
}

int greatBoss::rest() {
    if (stamina + 50 > 75) {
        stamina = 75;
    }
    else {
        stamina += 50;
    }

    return stamina;
}


// Insane Boss

insaneBoss::insaneBoss() : Boss(500, 100) {
}

int insaneBoss::basicAttack() {
    stamina -= 20;
    return 20;
}

int insaneBoss::skill() {
    stamina -= 30;
    return 70;
}

int insaneBoss::rest() {
    if (stamina + 50 > 100) {
        stamina = 100;
    }
    else {
        stamina += 50;
    }

    return stamina;
}