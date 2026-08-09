## **Project Title**: Fantasy Battle RPG

**Project Description**: This project is a text-based fantasy battle rpg game where a player chooses one of four character classes and a boss to face. During combat, players can use a basic attack, skill, recover stamina, or save the game and come back later. The boss will choose to use a basic attack, skill, or recover stamina randomly. The program also keeps track of player statistics, damage history, and a combat log, which can be viewed at the end of the game.

**How to Compile**: From the main project directory, you can compile the program using "make".

**How to Run**: After compiling, run it using "./game"

**How to Test**: To run all of the unit tests, use "make test"

**Course Topics Integrated**: 
Week 1 - I use variables, integer calculations, strings, input, and output all throughout the project.
Week 2 - Many if, else, switch, and loops are used throughout the project.
Week 3 - There are many functions such as "basicAttack()", "skill()", "rest()" etc
Week 4 - I use an integer array called "damageHistory" to store the amount of damage caused by each player attack.
Week 5 - Strings are used all throughout the project, and "GameStats" structure is used to keep related game statistics together. There is the "updateStats()" function that updates the structure throughout the game progression.
Week 6 - Pointers and dynamic memory are used for the player and boss objects. It creates the selected character and boss using "new" and releases the memory using "delete".
Week 7 - The project uses file inputs and outputs to save and load the games.

**Unit Tests by Topic**:
Week 1 - "testCalculateDamageTotal()" tests the "calculateDamageTotal()" function.
Week 2 - "testValidMove()" tests the "isValidMove()" function.
Week 3 - "testCharacterAttackFunction()" creates a Warrior and tests the "basicAttack()" function.
Week 4 - "testDamageArray()" creates an array of damage values and tests the "searchDamage()" and "sortDamage()" functions.
Week 5 - "testGameStats()" creates a "GameStats" structure and tests "updateStats()" with the attack and skill functions.
Week 6 - "testCombatLog()" creates a linked list and tests "addCombatLog()" function.
Week 7 - "testSaveAndLoadGame()" tests the saving and loading of the game files.

**Known Limitations**: 
This whole game is a text-based game because I don't know how to make proper graphic UI for C++ yet. 
The array has a limit of 100 player attacks.
There can only be one save file for the game at a time.
Statistics and history are not saved, they restart every time the game is loaded.

I had trouble getting the tests to work from main so I had to create game_utils to easily make the tests.
I knew how inheritance and polymorphism worked but didn't really know how to code them in C++ so I had a bit of external help there.
Another issue I had which I didn't fully fix was that if there was an invalid input, the code would say invalid input and save that into the history and save file, but the code would infinitely run, and I didn't know how to fix it without messing up the other parts. However, the game works totally fine if the inputs aren't invalid.

I feel this project is pretty advanced compared to the examples, but this is the type of things I want to work on in the future so I decided to challenge myself.
