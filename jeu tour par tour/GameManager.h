#pragma once
#include "Character.h"
#define MaxCharacterCount 100
class Monster;
class Character;
class Player;
class GameManager 
{
	static GameManager* Minstance;
	Monster* mMonster[MaxCharacterCount];
    int McharacterCount ;
private : 
	
	void PlayAgain();
	bool Input(int& basex, int& basey, const char* Dungeon1[], Character* prota, Monster* reaper, Monster* reaper2, Monster* reaper3, Monster* golem, Monster* golem2, Monster* golem3, Monster* spectre, Monster* spectre2, Monster* spectre3);
	char** InitializeRoom(const char* Dungeon1[], int rows, int cols);
public : 
	GameManager();
	static GameManager* Getinstance();
	void PlayGame();
	void AddMonster(Monster* monster);
	int Fighting(int x, int y,Character* prota, Monster* ennemy, const char* Dungeon[]);
	int loot(Monster* ennemy, Character* Prota);

};

