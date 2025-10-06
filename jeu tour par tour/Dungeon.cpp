#pragma once
#include "Dungeon.h"
#include "Monster.h"
#include "Character.h"
#include "Player.h"
#include <conio.h>
#include <Windows.h>
#include <iostream>
#include <chrono>
#include <thread>

#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BOLDYELLOW  "\033[1m\033[33m"
#define RED     "\033[31m"
#define BOLDRED     "\033[1m\033[31m"
#define BLACK   "\033[30m"
using namespace std;
int Monster::getHP() {
    return mHealth;
}
char* name = new char[12];
char* Name2() {
   
    std::cout << " what's your name ?(12 caracter max) ";
    std::cin >> name;
    return name;
}
int Monster::getX() {
    return x;
}
int Monster::getY() {
    return y;
}
struct Table {
	int length = 10, height = 10;
};
 Monster* Dungeon::CreateRoom(int baseX,int baseY, int oldX, int oldY, const char* Dungeon1[], bool Fighting, Monster* reaper, Monster* reaper2, Monster* reaper3, Monster* golem, Monster* golem2, Monster* golem3, Monster* spectre, Monster* spectre2, Monster* spectre3) {
     system("cls");
    int j = 0, x, y;
    const int rows = 8;
    const int cols = 10;
    bool ReadyToFight = false;
    int mob = 0;
    
    Dungeon* room = new Dungeon();
    Character* prota = new Player::Character(name, 100, 20, 5);
    GameManager* game = GameManager::Getinstance();

 
    if (Dungeon1[baseX * cols + baseY] == "   |"|| Dungeon1[baseX * cols + baseY] == "\n    |   |"){
        if (baseY >0 ) {
            Dungeon1[baseX * cols + baseY] = " M |";
        }
        else {
            Dungeon1[baseX * cols + baseY] = "\n    | M |";
        }
        if (oldY != 0 ) {
            Dungeon1[oldX * cols + oldY] = "   |";
        }
        else {
            Dungeon1[oldX * cols + oldY] = "\n    |   |";
        }
    }

    if (Dungeon1[(baseX + 1) * cols + baseY] == " F |" || Dungeon1[(baseX - 1) * cols + baseY] == " F |" || Dungeon1[baseX * cols + (baseY + 1)] == " F |" || Dungeon1[baseX * cols + (baseY - 1)] == " F |") {

        if (baseX == 0 && baseY + 1 == 1 || baseX == 0 && baseY - 1 == 1 || (baseX + 1) == 0 && baseY == 1 || (baseX - 1) == 0 && baseY == 1) {
            reaper->MonsterStats();
      
        }
        if (baseX == 0 && baseY + 1 == 5 || baseX == 0 && baseY - 1 == 5 || (baseX + 1) == 0 && baseY == 5 || (baseX - 1) == 0 && baseY == 5) {
            reaper2->MonsterStats();
      
        }
        if (baseX == 6 && baseY + 1 == 8 || baseX == 6 && baseY - 1 == 8 || (baseX + 1) == 6 && baseY == 8 || (baseX - 1) == 6 && baseY == 8) {
            reaper3->MonsterStats();

        }


    }
    else if (Dungeon1[(baseX + 1) * cols + baseY] == " G |" || Dungeon1[(baseX - 1) * cols + baseY] == " G |" || Dungeon1[baseX * cols + (baseY + 1)] == " G |" || Dungeon1[baseX * cols + (baseY - 1)] == " G |") {

        if (baseX == 1 && baseY + 1 == 8 || baseX == 1 && baseY - 1 == 8 || (baseX + 1) == 1 && baseY == 8 || (baseX - 1) == 1 && baseY == 8) {
            golem->MonsterStats();

        }
        if (baseX == 2 && baseY + 1 == 4 || baseX == 2 && baseY - 1 == 4 || (baseX + 1) == 2 && baseY == 4 || (baseX - 1) == 2 && baseY == 4) {
            golem2->MonsterStats();

        }
        if (baseX == 7 && baseY + 1 == 1 || baseX == 7 && baseY - 1 == 1 || (baseX + 1) == 7 && baseY == 1 || (baseX - 1) == 7 && baseY == 1) {
            golem3->MonsterStats();
;
        }
    }
    else if (Dungeon1[(baseX + 1) * cols + baseY] == " S |" || Dungeon1[(baseX - 1) * cols + baseY] == " S |" || Dungeon1[baseX * cols + (baseY + 1)] == " S |" || Dungeon1[baseX * cols + (baseY - 1)] == " S |") {

        if (baseX == 3 && baseY + 1 == 7 || baseX == 3 && baseY - 1 == 7 || (baseX + 1) == 3 && baseY == 7 || (baseX - 1) == 3 && baseY == 7) {
            spectre->MonsterStats();

        }
        if (baseX == 4 && baseY + 1 == 2 || baseX == 4 && baseY - 1 == 2 || (baseX + 1) == 4 && baseY == 2 || (baseX - 1) == 4 && baseY == 2) {
            spectre2->MonsterStats();

        }
        if (baseX == 7 && baseY + 1 == 6 || baseX == 7 && baseY - 1 == 6 || (baseX + 1) == 7 && baseY == 6 || (baseX - 1) == 7 && baseY == 6) {
            spectre3->MonsterStats();

        }

    }
    cout << "    +---+---+---+---+---+---+---+---+---+---+";
    for (int i = 0; i < 80; i++) {
        cout << Dungeon1[i];
        j++;
        if (j == 10) {
            cout << "\n";
            cout << "    +---+---+---+---+---+---+---+---+---+---+";
            j = j - 10;
        }
    }
    return 0;
}
 char** GameManager::InitializeRoom(const char* Dungeon1[], int rows, int cols) {
    Table size;
    char** table;
    table = (char**)malloc(size.length * sizeof(char*));
    for (int i = 0; i < rows; i++) {
        table[i] = (char*)malloc(size.height * sizeof(char));
        for (int j = 0; j < cols; j++) {
            if (Dungeon1[i * cols + j] == "   |" || Dungeon1[i * cols + j] == "\n    |   |") {
                table[i][j] = ' ';
            }
            if (Dungeon1[i * cols + j] == " F |" || Dungeon1[i * cols + j] == "\n    | F |") {
                table[i][j] = 'F';
            }
            if (Dungeon1[i * cols + j] == " G |" || Dungeon1[i * cols + j] == "\n    | G |") {
                table[i][j] = 'G';
            }
            if (Dungeon1[i * cols + j] == " S |" || Dungeon1[i * cols + j] == "\n    | S |") {
                table[i][j] = 'S';
            }
        }
    }
    return table;
}
 /*
   if (Fighting) {
       cout << "carrote";

        if (ennemy == nullptr) {
            std::cout << "No enemy to fight.\n";
            return 0; // Aucun combat
        }
       std::cout << "Combat started with " << ennemy->getName() << "!\n";
        cout << "carrote";
        while (prota->GetHP() > 0 && ennemy->getHP() > 0) {
            cout << "carrote";
            // Calculate damage dealt to enemy
            int playerDamage = prota->GetDMG();
            if (playerDamage <= 0) {
                playerDamage = 1;
                ennemy->TakeDamage(playerDamage);
                cout << "You dealt " << playerDamage << " damage. Enemy HP: " << ennemy->getHP() << "\n";
            }else {
                ennemy->TakeDamage(playerDamage);
                cout << "You dealt " << playerDamage << " damage. Enemy HP: " << ennemy->getHP() << "\n";
            }
            // Check if enemy is defeated
            if (ennemy->getHP() <= 0) {
                std::cout << "You defeated " << ennemy->getName() << "!\n";
                int Ex = ennemy->getX();
                int Ey = ennemy->getY();
                Dungeon1[Ex * cols + Ey] = "   |";
                delete ennemy;  // Remove enemy after defeat
                return 0; // Combat won
            }

            // Enemy attacks back
            int enemyDamage = ennemy->GetDMG();
            if (enemyDamage <= 0) {
                enemyDamage = 1;
                prota->TakeDamage(enemyDamage);
                std::cout << "Enemy dealt " << enemyDamage << " damage to you. Your HP: " << prota->GetHP() << "\n";
            }
            // Check if player is defeated
            if (prota->GetHP() <= 0) {
                std::cout << "You were defeated by " << ennemy->getName() << ".\n";
                return 0; // Combat lost
            }

            std::this_thread::sleep_for(std::chrono::milliseconds(2000)); // 2-second delay for combat pacing
        }
    }
  */
