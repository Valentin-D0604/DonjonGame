#pragma once
#include "GameManager.h"
class Monster;
class Dungeon : public GameManager
{
protected: 
	int dx;
	int dy;
	int dbaseX = 6;
	int dbaseY = 6;
	//static const char* Dungeon1[];
public: 

	Dungeon() {
	};
	Monster* CreateRoom(int baseX, int baseY, int oldX, int oldY, const char* Dungeon1[], bool fighting, Monster* reaper, Monster* reaper2, Monster* reaper3, Monster* golem, Monster* golem2, Monster* golem3, Monster* spectre, Monster* spectre2, Monster* spectre3);
	void move(int baseX, int baseY, int oldX, int oldY, const char** table[]);
};


