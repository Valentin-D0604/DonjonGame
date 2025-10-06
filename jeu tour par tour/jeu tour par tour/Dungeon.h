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
	Monster* CreateRoom(int baseX, int baseY, int oldX, int oldY, const char* Dungeon1[]);
	void move(int baseX, int baseY, int oldX, int oldY, const char** table[]);
};


