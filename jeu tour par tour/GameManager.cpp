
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

   
int c = 0;
const char* Monster::getName() {
    return Mname;
}
GameManager::GameManager() {
    McharacterCount = 0;
}
char* Name() {
    char* name = new char[0];
    std::cout << " what's your name ?(12 caracter max) ";
    std::cin >> name;
    return name;
}
int GameManager::Fighting(int baseX, int baseY,Character* prota, Monster* Ennemy, const char* Dungeon1[]) {
    const int rows = 8;
    const int cols = 10;
    
    if (Ennemy->getName() == "nul") {
        std::cout << "No enemy to fight.\n";
        return 1; 
    }
        std::cout << "Combat started with " << Ennemy->getName() << "!\n";
        while (prota->GetHP() > 0 && Ennemy->getHP() > 0) {
            cout << "\n do you want to attack ? or heal or else ? you have " << prota->GetPotion() << " potions \n";
            char key = _getch();
            if (key == 'a') {
                int playerDamage = prota->GetDMG();
                if (playerDamage <= 0) {
                    playerDamage = 1;
                }
                if (Ennemy->getName() == "golem") {
                    int luck = rand() % 10;
                    if (luck == 5) {
                        playerDamage = 0;
                        cout << " the golem just tanked your attack !";
                  }
                }
                Ennemy->TakeDamage(playerDamage);
                std::cout << "You dealt " << (playerDamage - Ennemy->GetDEF()) << " damage. Enemy HP: " << Ennemy->getHP() << "\n";

            }
            if (key == 'e') {
                cout << prota->GetName() << " is running away !";
                break;
            }
            if (key == 'p') {
                if (prota->GetPotion() > 0) {
                    prota->UsePotion();
                }
            }

            if (Ennemy->getHP() <= 0) {
                std::cout << "You defeated " << Ennemy->getName() << "!\n";
                Dungeon1[Ennemy->getX() * cols + Ennemy->getY() ] = "   |";
                prota->AddPotion();
                loot(Ennemy,prota);
                return 1; 
            }

            int enemyDamage = Ennemy->GetDMG();
            if (enemyDamage <= 0) {
                enemyDamage = 1;
            }
            prota->TakeDamage(enemyDamage);
            std::cout << "Enemy dealt " << enemyDamage - prota->GetDEF() << " damage to you. Your HP: " << prota->GetHP() << "\n";
            if (Ennemy->getName() == "reaper") {
                int luck = rand() % 10;
                if (luck == 4) {
                    Ennemy->Mheal();
                }
            }
            if (prota->GetHP() <= 0) {
                std::cout << "You were defeated by " << Ennemy->getName() << ".\n";
                return 0;
            }
            if (Ennemy->getName() == "spectre") {
                int luck = rand() % 2;
                if (luck == 1) {
                  /*
                    int pos = rand() % 4;
                    Dungeon1[baseX * cols + baseY] = "   |";
                    if (pos == 0) {
                        Dungeon1[baseX + 1 * cols + baseY] = " S |";
                        cout << "A";
                    }
                    if (pos == 1) {
                        Dungeon1[baseX - 1 * cols + baseY] = " S |";
                        cout << "b";
                    }
                    if (pos == 2) {
                        Dungeon1[baseX* cols + baseY + 1] = " S |";
                        cout << "C";
                    }
                    if (pos == 3) {
                        Dungeon1[baseX * cols + baseY - 1] = " S |";
                        cout << "D";
                    }*/
                }
            }
            cout << " you have " << prota->GetHP() << " HP and your ennemy has " << Ennemy->getHP() << "HP";
            std::this_thread::sleep_for(std::chrono::milliseconds(2000)); // 2-second delay for combat pacing
        }
        return 1;
}


bool GameManager::Input(int &basex,int &basey, const char* Dungeon1[],Character* Prota, Monster* reaper, Monster* reaper2, Monster* reaper3, Monster* golem, Monster* golem2, Monster* golem3, Monster* spectre, Monster* spectre2, Monster* spectre3) {
    Monster* ennemy = new Monster("nul", 10, 10, 10, 2, 3);
    Dungeon* room = new Dungeon();
    const int rows = 8;
    const int cols = 10;
    int mob, oldX = basex,oldY=basey;
    bool running = true;
    if (c == 5) {
        int mX1 = reaper->getX();
        int mY1 = reaper2->getY();
        if (mX1 < basex) {
            reaper->moveX();
        }
        if (mX1 < basex) {
            reaper->moveX();
        }
 }
    if (Dungeon1[(basex + 1) * cols + basey] == " F |" || Dungeon1[(basex - 1) * cols + basey] == " F |" || Dungeon1[basex * cols + (basey + 1)] == " F |" || Dungeon1[basex * cols + (basey - 1)] == " F |") {

        if (basex == 0 && basey + 1 == 1 || basex == 0 && basey - 1 == 1 || (basex + 1) == 0 && basey == 1 || (basex - 1) == 0 && basey == 1) {

            ennemy = reaper;
        }
        if (basex == 0 && basey + 1 == 5 || basex == 0 && basey - 1 == 5 || (basex + 1) == 0 && basey == 5 || (basex - 1) == 0 && basey == 5) {

            ennemy = reaper2;

        }
        if (basex == 6 && basey + 1 == 8 || basex == 6 && basey - 1 == 8 || (basex + 1) == 6 && basey == 8 || (basex - 1) == 6 && basey == 8) {

            ennemy = reaper3;

        }


    }
    else if (Dungeon1[(basex + 1) * cols + basey] == " G |" || Dungeon1[(basex - 1) * cols + basey] == " G |" || Dungeon1[basex * cols + (basey + 1)] == " G |" || Dungeon1[basex * cols + (basey - 1)] == " G |") {

        if (basex == 1 && basey + 1 == 8 || basex == 1 && basey - 1 == 8 || (basex + 1) == 1 && basey == 8 || (basex - 1) == 1 && basey == 8) {

            ennemy = golem;

        }
        if (basex == 2 && basey + 1 == 4 || basex == 2 && basey - 1 == 4 || (basex + 1) == 2 && basey == 4 || (basex - 1) == 2 && basey == 4) {

            ennemy = golem2;

        }
        if (basex == 7 && basey + 1 == 1 || basex == 7 && basey - 1 == 1 || (basex + 1) == 7 && basey == 1 || (basex - 1) == 7 && basey == 1) {

            ennemy = golem3;
        }


    }
    else if (Dungeon1[(basex + 1) * cols + basey] == " S |" || Dungeon1[(basex - 1) * cols + basey] == " S |" || Dungeon1[basex * cols + (basey + 1)] == " S |" || Dungeon1[basex * cols + (basey - 1)] == " S |") {

        if (basex == 3 && basey + 1 == 7 || basex == 3 && basey - 1 == 7 || (basex + 1) == 3 && basey == 7 || (basex - 1) == 3 && basey == 7) {

            ennemy = spectre;
        }
        if (basex == 4 && basey + 1 == 2 || basex == 4 && basey - 1 == 2 || (basex + 1) == 4 && basey == 2 || (basex - 1) == 4 && basey == 2) {

            ennemy = spectre2;
        }
        if (basex == 7 && basey + 1 == 6 || basex == 7 && basey - 1 == 6 || (basex + 1) == 7 && basey == 6 || (basex - 1) == 7 && basey == 6) {

            ennemy = spectre3;
        }

    }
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
                ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1, false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
               
            }
        }
        if (key == 'q' && basey + 1 >= 0)
        {
            if (Dungeon1[basex * cols + (basey - 1)] != " F |" &&
                Dungeon1[basex * cols + (basey - 1)] != " G |" &&
                Dungeon1[basex * cols + (basey - 1)] != " S |")
            {
                basey = basey - 1;
                oldX = basex;
                oldY = basey + 1;
                ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1, false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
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
                ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1, false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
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
                ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1, false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
            }
        }
    
       if (key == 'a') {
               int result = Fighting(basex, basey, Prota, ennemy, Dungeon1);
               if (result == 0) return false;  // Player lost combat, end game
               if (result == 1)  return true;  // Player won, enemy is deleted
           
           else {
               std::cout << "No enemy here to fight.\n";
           }
       }
       if (key == 'p') {
           if (Prota->GetPotion() > 0) {
               Prota->GetPotion() == Prota->GetPotion() - 1;
               Prota->UsePotion();
           }
       }
        if (key == 'i') {
            return false;
        }
    }
    if (ennemy == nullptr) {
        ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1, false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
    }
    ennemy = room->CreateRoom(basex, basey, oldX, oldY, Dungeon1,false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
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

    Monster* reaper = new Monster("reaper", 10, 30, 10, 0, 1);
    Monster* reaper2 = new Monster("reaper", 20, 30, 10, 0, 5);
    Monster* reaper3 = new Monster("reaper", 30, 30, 10, 6, 8);
    Monster* golem = new Monster("golem", 120, 30, 10, 1, 8);
    Monster* golem2 = new Monster("golem", 120, 30, 10, 2, 1);
    Monster* golem3 = new Monster("golem", 120, 30, 10, 7, 1);
    Monster* spectre = new Monster("spectre", 10, 30, 10, 3, 7);
    Monster* spectre2 = new Monster("spectre", 20, 30, 10, 4, 2);
    Monster* spectre3 = new Monster("spectre", 30, 30, 10, 7, 6);
    GameManager* game = GameManager::Getinstance();
    char* name = Name();
    Character* prota = new Player::Character(name, 100, 20, 5);
    Dungeon* room = new Dungeon();
    GameManager::GameManager();
    bool Play = true;
    int x = 4, y = 5;
    room->CreateRoom(x,y,x,y,Dungeon1,false, reaper, reaper2, reaper3, golem, golem2, golem3, spectre, spectre2, spectre3);
    while (Play) {
      
       Play = GameManager::Getinstance()->Input(x, y,Dungeon1,prota,reaper,reaper2,reaper3,golem,golem2,golem3,spectre,spectre2,spectre3);
       prota->ShowStats();
     
    }
}
