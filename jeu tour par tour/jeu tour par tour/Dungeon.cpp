#pragma once
#include "Dungeon.h"
#include "Monster.h"
#include <conio.h>
#include <Windows.h>
#include <iostream>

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

struct Table {
	int length = 10, height = 10;
};
 Monster* Dungeon::CreateRoom(int baseX,int baseY, int oldX, int oldY, const char* Dungeon1[]) {
    // system("cls");
    int j = 0, x, y;
    const int rows = 8;
    const int cols = 10;
    bool ReadyToFight = false;
    int mob = 0;
    Dungeon* room = new Dungeon();
    GameManager* game;
    game = new GameManager();
    Monster* ennemy = new Monster("nul",10,10,10,2,3);
    Monster* reaper = new Monster("reaper", 100, 30, 10, 0, 1);
    Monster* reaper2 = new Monster("reaper", 90, 30, 10, 0, 5);
    Monster* reaper3 = new Monster("reaper", 80, 30, 10, 6, 8);
    Monster * golem = new Monster("golem", 100, 30, 10, 1, 8);
    Monster* golem2 = new Monster("golem", 90, 30, 10, 2, 1);
    Monster* golem3 = new Monster("golem", 80, 30, 10, 7, 1);
    Monster* spectre = new Monster("spectre", 100, 30, 10, 3, 7);
    Monster* spectre2 = new Monster("spectre", 90, 30, 10, 4, 2);
    Monster* spectre3 = new Monster("spectre", 80, 30, 10, 7, 6);
 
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
    else if (Dungeon1[(baseX+1) * cols + baseY] == " F |" || Dungeon1[(baseX - 1) * cols + baseY] == " F |" || Dungeon1[baseX  * cols + (baseY + 1)] == " F |" || Dungeon1[baseX  * cols + (baseY-1)] == " F |") {
     
        if (baseX == 0 && baseY + 1 == 1 || baseX == 0 && baseY - 1 == 1 || (baseX + 1) == 0 && baseY == 1 || (baseX - 1) == 0 && baseY == 1) {
            reaper->MonsterStats();
            ennemy = reaper;    
        }
        if (baseX == 0 && baseY +1 == 5|| baseX == 0 && baseY -1 == 5|| (baseX+1) == 0 && baseY ==5 || (baseX - 1) == 0 && baseY ==5) {
            reaper2->MonsterStats();
            ennemy = reaper2;
           
        }
        if (baseX == 6 && baseY + 1 == 8 || baseX == 6 && baseY - 1 == 8 || (baseX + 1) == 6 && baseY == 8 || (baseX - 1) == 6 && baseY == 8) {
            reaper3->MonsterStats();
            ennemy = reaper3;
  
        }
        ReadyToFight = true;

    }
    else if (Dungeon1[(baseX + 1) * cols + baseY] == " G |" || Dungeon1[(baseX - 1) * cols + baseY] == " G |" || Dungeon1[baseX * cols + (baseY + 1)] == " G |" || Dungeon1[baseX * cols + (baseY - 1)] == " G |") {

        if (baseX == 1 && baseY + 1 == 8 || baseX == 1 && baseY - 1 == 8 || (baseX + 1) == 1 && baseY == 8 || (baseX - 1) == 1 && baseY == 8) {
            golem->MonsterStats();
            ennemy = golem;
   
        }
        if (baseX == 2 && baseY + 1 == 4 || baseX == 2 && baseY - 1 == 4 || (baseX + 1) == 2 && baseY == 4 || (baseX - 1) == 2 && baseY == 4) {
            golem2->MonsterStats();
            ennemy = golem2;

        }
        if (baseX == 7 && baseY + 1 == 1 || baseX == 7 && baseY - 1 == 1 || (baseX + 1) == 7 && baseY == 1 || (baseX - 1) == 7 && baseY == 1) {
            golem3->MonsterStats();
            ennemy = golem3;
        }
        ReadyToFight = true;

    }

    else if (Dungeon1[(baseX + 1) * cols + baseY] == " S |" || Dungeon1[(baseX - 1) * cols + baseY] == " S |" || Dungeon1[baseX * cols + (baseY + 1)] == " S |" || Dungeon1[baseX * cols + (baseY - 1)] == " S |") {

        if (baseX == 3 && baseY + 1 == 7 || baseX == 3 && baseY - 1 == 7 || (baseX + 1) == 3 && baseY == 7 || (baseX - 1) == 3 && baseY == 7) {
            spectre->MonsterStats();
            ennemy = spectre;
        }
        if (baseX == 4 && baseY + 1 == 2 || baseX == 4 && baseY - 1 == 2 || (baseX + 1) == 4 && baseY == 2 || (baseX - 1) == 4 && baseY == 2) {
            spectre2->MonsterStats();
            ennemy = spectre2;
        }
        if (baseX == 7 && baseY + 1 == 6 || baseX == 7 && baseY - 1 == 6 || (baseX + 1) == 7 && baseY == 6 || (baseX - 1) == 7 && baseY == 6) {
            spectre3->MonsterStats();
            ennemy = spectre3;
        }
        ReadyToFight = true;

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
    if (ReadyToFight) {
        return ennemy;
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

