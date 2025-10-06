
/* Il faut : 
-s'occuper de la classe monstres
- faire le Début de ShowStats monstre
- commencer a placer les monstre sur la grille et s'occuper de leur comportement
-crée les items
-crée un game manager
*/
#include"GameManager.h"
#include "Character.h"
#include "Player.h"
#include "Monster.h"
#include "Dungeon.h"
#include <iostream>
#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BOLDYELLOW  "\033[1m\033[33m"
#define RED     "\033[31m"
#define BOLDRED     "\033[1m\033[31m"
#define BLACK   "\033[30m"

using namespace std;

GameManager* GameManager::Minstance = nullptr;

GameManager* GameManager::Getinstance() {
    if (Minstance = nullptr) {
        Minstance = new GameManager();
    }
    return Minstance;
}

int main()
{
	//GameManager* game;
    GameManager::Getinstance();
    GameManager::Getinstance()->PlayGame();
	//game->PlayGame();
	return 1;
	}


