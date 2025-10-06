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
	bool Input(int& basex, int& basey, const char* Dungeon1[], Character* prota);
	char** InitializeRoom(const char* Dungeon1[], int rows, int cols);
public : 
	GameManager();
	static GameManager* Getinstance();
	void PlayGame();
	void AddMonster(Monster* monster);
	void Fighting(Character* prota, Monster* ennemy);

};

