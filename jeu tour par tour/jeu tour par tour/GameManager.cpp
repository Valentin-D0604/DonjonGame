/*----------------------------------IL faut ----------------
-faire marcher le combats & de loots
------------------------------------------------------------
*/


#pragma once
#include "GameManager.h"
#include "Dungeon.h"
#include "Player.h"
#include "Monster.h"
#include "Character.h"
#include "Reaper.h"
#include <conio.h>
#include <Windows.h>
#include <chrono>
#include <thread>
#include <iostream>

#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BOLDYELLOW  "\033[1m\033[33m"
#define RED     "\033[31m"
#define BOLDRED     "\033[1m\033[31m"
#define BLACK   "\033[30m"

const char* Monster::getName() {
    return Mname;
}
GameManager::GameManager() {
    McharacterCount = 0;
}
char* Name() {
    char* name = new char[12];
    std::cout << " what's your name ?(12 caracter max) ";
    std::cin >> name;
    return name;
}
void GameManager::Fighting(Character* prota, Monster* Ennemy) {
   
    cout << "\n" <<  "carroteee";
    std::this_thread::sleep_for(10000ms);
    
}
bool GameManager::Input(int &basex,int &basey, const char* Dungeon1[],Character* Prota) {
    Dungeon* room = new Dungeon();
    const int rows = 8;
    const int cols = 10;
    int mob, oldX = basex,oldY=basey;
    bool running = true;
    Monster* ennemy = new Monster("random",100,10,10,10,1);
    bool ReadyToFight = false;
	char key = _getch();
    if (running) {
        if (key == 'z' && basex - 1 >= 0)
        {
            if (Dungeon1[(basex - 1) * cols + basey] != " F |" &&
                Dungeon1[(basex - 1) * cols + basey] != " G |" &&
                Dungeon1[(basex - 1) * cols + basey] != " S |")
            {
                basex -= 1;
                oldX = basex + 1;
                oldY = basey;
                ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1);

            }
        }
        if (key == 'q' && basey + 1 >= 0)
        {
            if (Dungeon1[basex * cols + (basey-1)] != " F |" &&
                Dungeon1[basex * cols + (basey - 1)] != " G |" &&
                Dungeon1[basex * cols + (basey - 1)] != " S |")
            {
            basey = basey - 1;
            oldX = basex;
            oldY = basey + 1;
            ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1);
           }
        }
        if (key == 's' && basex + 1 <= 7)
        {

            if (Dungeon1[(basex + 1) * cols + basey] != " F |" &&
                Dungeon1[(basex + 1) * cols + basey] != " G |" &&
                Dungeon1[(basex + 1) * cols + basey] != " S |")
            {
            basex = basex + 1;
            oldX = basex - 1;
            oldY = basey;
            ennemy = room->CreateRoom(basex, basey, oldX, oldY,Dungeon1);
           }
        }
        if (key == 'd' && basey + 1 <= 9)
        {

            if (Dungeon1[basex * cols + (basey + 1)] != " F |" &&
                Dungeon1[basex * cols + (basey + 1)] != " G |" &&
                Dungeon1[basex * cols + (basey + 1)] != " S |")
            {
            basey = basey + 1;
            oldX = basex;
            oldY = basey - 1;
            ennemy = room->CreateRoom(basex, basey, oldX, oldY,Dungeon1);
           }
        }
       
       if (key == 'A') {
          GameManager::Getinstance()->Fighting(Prota, ennemy);
       }
       
        if (key == 'i') {
            return false;
        }
    }
    ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1);
    return true;
}
void GameManager::PlayGame() {
    const char* Dungeon1[] = {
   "\n    |   |", " F |", "   |", "   |", "   |", " F |", "   |", "   |", "   |", "   |",
   "\n    |   |", "   |", "   |", "   |", "   |", "   |", "   |", "   |", " G |", "   |",
   "\n    |   |", "   |", "   |", "   |", " G |", "   |", "   |", "   |", "   |", "   |",
   "\n    |   |", "   |", "   |", "   |", "   |", "   |", "   |", " S |", "   |", "   |",
   "\n    |   |", "   |", " S |", "   |", "   |", " M |", "   |", "   |", "   |", "   |",
   "\n    |   |", "   |", "   |", "   |", "   |", "   |", "   |", "   |", "   |", "   |",
   "\n    |   |", "   |", "   |", "   |", "   |", "   |", "   |", "   |", " F |", "   |",
   "\n    |   |", " G |", "   |", "   |", "   |", "   |", " S |", "   |", "   |", "   |"
    };
    GameManager* game;
    game = GameManager::Getinstance();
    char* name = Name();
    Character* prota = new Player::Character(name, 100, 20, 5);
    Dungeon* room = new Dungeon();
    game = new GameManager();
    GameManager::GameManager();
    bool Play = true;
    int x = 4, y = 5;
    room->CreateRoom(x,y,x,y,Dungeon1);
    while (Play) {
      
       Play = game->Input(x, y,Dungeon1,prota);
       prota->ShowStats();
     
    }
}
