#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

#include "Character.hpp"
#include "Boss.hpp"
#include "game_utils.hpp"

using namespace std;

int main() {

    srand(time(0));


    cout << "1. New Game\n"
         << "2. Load Game"
         << endl;


    int startChoice;

    cin >> startChoice;

    cin.ignore();


    string name = "";

    string characterClass = "";

    string bossType = "";


    Character* c = nullptr;

    Boss* b = nullptr;



    GameStats stats;

    stats.totalDamage = 0;

    stats.attacksUsed = 0;

    stats.skillsUsed = 0;



    int damageHistory[100];

    int damageCount = 0;



    CombatNode* combatLog = nullptr;


    // ------------------------------
    // Load Game
    // ------------------------------

    if (startChoice == 2) {

        int characterHP;

        int characterStamina;

        int bossHP;

        int bossStamina;


        bool loaded = loadGame(
            "save.txt",
            name,
            characterClass,
            characterHP,
            characterStamina,
            bossType,
            bossHP,
            bossStamina
        );


        if (loaded) {

            if (characterClass == "Warrior") {

                c = new Warrior();
            }

            else if (characterClass == "Assassin") {

                c = new Assassin();
            }

            else if (characterClass == "Mage") {

                c = new Mage();
            }

            else if (characterClass == "Archer") {

                c = new Archer();
            }


            if (bossType == "miniBoss") {

                b = new miniBoss();
            }

            else if (bossType == "greatBoss") {

                b = new greatBoss();
            }

            else if (bossType == "insaneBoss") {

                b = new insaneBoss();
            }


            if (c != nullptr && b != nullptr) {

                c->hp = characterHP;

                c->stamina = characterStamina;


                b->hp = bossHP;

                b->stamina = bossStamina;


                cout << "Game loaded successfully for "
                     << name
                     << endl;


                cout << name
                     << "'s loaded stats"
                     << endl;


                c->displayInfo();


                cout << "Boss's loaded stats"
                     << endl;


                b->displayInfo();
            }

            else {

                delete c;

                delete b;


                c = nullptr;

                b = nullptr;


                cout << "Failed to load game. Creating a new game."
                     << endl;
            }
        }

        else {

            cout << "Failed to load file. Creating a new game."
                 << endl;
        }
    }


    // ------------------------------
    // New Game
    // ------------------------------

    if (c == nullptr || b == nullptr) {

        delete c;

        delete b;


        c = nullptr;

        b = nullptr;


        cout << "What is your character name? "
             << endl;


        getline(cin, name);


        while (c == nullptr) {

            cout << "Choose your class\n"
                 << "1. Warrior\n"
                 << "2. Assassin\n"
                 << "3. Mage\n"
                 << "4. Archer"
                 << endl;


            int classChoice;

            cin >> classChoice;


            switch (classChoice) {

                case 1:

                    c = new Warrior();

                    characterClass = "Warrior";


                    cout << "Warrior class chosen\n"
                         << "Destroy your enemy!"
                         << endl;


                    break;


                case 2:

                    c = new Assassin();

                    characterClass = "Assassin";


                    cout << "Assassin class chosen\n"
                         << "Assassinate your enemy!"
                         << endl;


                    break;


                case 3:

                    c = new Mage();

                    characterClass = "Mage";


                    cout << "Mage class chosen\n"
                         << "Burn your enemy!"
                         << endl;


                    break;


                case 4:

                    c = new Archer();

                    characterClass = "Archer";


                    cout << "Archer class chosen\n"
                         << "Snipe your enemy!"
                         << endl;


                    break;


                default:

                    cout << "Invalid Choice"
                         << endl;
            }
        }


        while (b == nullptr) {

            cout << "Choose your opponent\n"
                 << "1. Mini boss\n"
                 << "2. Great boss\n"
                 << "3. Insane boss"
                 << endl;


            int bossChoice;

            cin >> bossChoice;


            switch (bossChoice) {

                case 1:

                    b = new miniBoss();

                    bossType = "miniBoss";


                    cout << "Mini boss chosen\n"
                         << "If you don't win, you just suck"
                         << endl;


                    break;


                case 2:

                    b = new greatBoss();

                    bossType = "greatBoss";


                    cout << "Great boss chosen\n"
                         << "We'll see if you are an average gamer"
                         << endl;


                    break;


                case 3:

                    b = new insaneBoss();

                    bossType = "insaneBoss";


                    cout << "Insane boss chosen\n"
                         << "Only death awaits"
                         << endl;


                    break;


                default:

                    cout << "Invalid Choice"
                         << endl;
            }
        }
    }


    cout << "Combat begins!!!!!"
         << endl;


    // ------------------------------
    // Combat Loop
    // ------------------------------

    while (c->hp > 0 && b->hp > 0) {

        cout << name
             << "'s stats"
             << endl;


        c->displayInfo();


        cout << "Choose your move:\n"
             << "1. Basic Attack\n"
             << "2. Use Skill\n"
             << "3. Recover Stamina\n"
             << "4. Save Game"
             << endl;


        int moveChoice;

        cin >> moveChoice;


        if (!isValidMove(moveChoice)) {

            cout << "Invalid Choice"
                 << endl;

            continue;
        }


        if ((moveChoice == 1 && c->stamina < 10) ||
            (moveChoice == 2 && c->stamina < 20)) {

            cout << "Not enough stamina, you need to rest"
                 << endl;


            moveChoice = 3;
        }


        switch (moveChoice) {

            case 1: {

                int damage = c->basicAttack();


                b->hp -= damage;


                if (damageCount < 100) {

                    damageHistory[damageCount] = damage;

                    damageCount++;
                }


                updateStats(
                    stats,
                    "attack",
                    damage
                );


                addCombatLog(
                    combatLog,
                    name + " used basic attack"
                );


                cout << name
                     << " used basic attack\n";


                cout << "Boss lost "
                     << damage
                     << " health"
                     << endl;


                break;
            }


            case 2: {

                int damage = c->skill();


                b->hp -= damage;


                if (damageCount < 100) {

                    damageHistory[damageCount] = damage;

                    damageCount++;
                }


                updateStats(
                    stats,
                    "skill",
                    damage
                );


                addCombatLog(
                    combatLog,
                    name + " used skill"
                );


                cout << name
                     << " used skill\n";


                cout << "Boss lost "
                     << damage
                     << " health"
                     << endl;


                break;
            }


            case 3: {

                c->rest();


                addCombatLog(
                    combatLog,
                    name + " used rest"
                );


                cout << name
                     << " used rest\n";


                cout << name
                     << " recovered stamina"
                     << endl;


                break;
            }


            case 4: {

                bool saved = saveGame(
                    "save.txt",
                    name,
                    characterClass,
                    c->hp,
                    c->stamina,
                    bossType,
                    b->hp,
                    b->stamina
                );


                if (saved) {

                    cout << "Game saved successfully"
                         << endl;


                    addCombatLog(
                        combatLog,
                        name + " saved the game"
                    );
                }

                else {

                    cout << "Error saving game"
                         << endl;
                }


                break;
            }
        }


        if (b->hp <= 0) {

            break;
        }


        cout << "Boss's Stats"
             << endl;


        b->displayInfo();


        int bossMove = rand() % 10 + 1;


        if (bossMove <= 3) {

            if (b->stamina < 20) {

                b->rest();


                addCombatLog(
                    combatLog,
                    "Boss used rest"
                );


                cout << "Boss has no stamina to move\n";

                cout << "Boss used rest\n";

                cout << "Boss recovered stamina"
                     << endl;
            }

            else {

                int damage = b->basicAttack();


                c->hp -= damage;


                addCombatLog(
                    combatLog,
                    "Boss used basic attack"
                );


                cout << "Boss used basic attack\n";


                cout << name
                     << " lost "
                     << damage
                     << " health"
                     << endl;
            }
        }


        else if (bossMove <= 4) {

            if (b->stamina < 30) {

                b->rest();


                addCombatLog(
                    combatLog,
                    "Boss used rest"
                );


                cout << "Boss has no stamina to move\n";

                cout << "Boss used rest\n";

                cout << "Boss recovered stamina"
                     << endl;
            }

            else {

                int damage = b->skill();


                c->hp -= damage;


                addCombatLog(
                    combatLog,
                    "Boss used skill"
                );


                cout << "Boss used skill\n";


                cout << name
                     << " lost "
                     << damage
                     << " health"
                     << endl;
            }
        }


        else {

            b->rest();


            addCombatLog(
                combatLog,
                "Boss used rest"
            );


            cout << "Boss used rest\n";

            cout << "Boss recovered stamina"
                 << endl;
        }
    }


    // ------------------------------
    // Game Result
    // ------------------------------

    if (c->hp <= 0) {

        cout << name
             << " died, try again next time"
             << endl;
    }


    if (b->hp <= 0) {

        cout << "Congrats, you win"
             << endl;
    }



    int calculatedDamage =
        calculateDamageTotal(
            damageHistory,
            damageCount
        );


    // ------------------------------
    // Game Stats
    // ------------------------------

    cout << "\nGame Stats"
         << endl;


    cout << "Total Damage: "
         << stats.totalDamage
         << endl;


    cout << "Calculated Damage Total: "
         << calculatedDamage
         << endl;


    cout << "Basic Attacks Used: "
         << stats.attacksUsed
         << endl;


    cout << "Skills Used: "
         << stats.skillsUsed
         << endl;



    sortDamage(
        damageHistory,
        damageCount
    );


    cout << "\nDamage History From Lowest To Highest:"
         << endl;


    for (int i = 0; i < damageCount; i++) {

        cout << damageHistory[i]
             << " ";
    }


    cout << endl;



    if (damageCount > 0) {

        int searchValue;


        cout << "\nEnter a damage value to search for: ";

        cin >> searchValue;


        if (searchDamage(
                damageHistory,
                damageCount,
                searchValue)) {

            cout << "That damage value was used."
                 << endl;
        }

        else {

            cout << "That damage value was not used."
                 << endl;
        }
    }



    cout << "\nCombat History:"
         << endl;


    printCombatLog(combatLog);


    cout << "Total Combat Log Entries: "
         << countCombatLog(combatLog)
         << endl;


    clearCombatLog(combatLog);


    delete c;

    delete b;


    return 0;
}