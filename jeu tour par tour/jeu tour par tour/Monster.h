#pragma once
#include "GameManager.h"
class GameManager;
class Monster 
{
	const char* Mname;
	int mMaxHealth;
	int mHealth;
	int mDamage;
	int mDefense;
	int mEnergy;
	int mMaxEnergy;
	int x;
	int y;
	int Number;
public:
	Monster(const char* mname, int Health, int damage, int defense, int posX, int posY)
	{
		Mname = mname;
		mMaxHealth = Health;
		mHealth = mMaxHealth;
		mDamage = damage;
		mDefense = defense;
		x = posX;
		y = posY;
		//GameManager::Getinstance()->AddMonster(this);
	};
	void MonsterStats();
	int getHP();
	const char* getName();
};

