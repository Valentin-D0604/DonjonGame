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
	int TakeDamage(int damage) {
		int CritChance = rand() % 11;
		damage = damage - mDefense;

		if (CritChance == 2) {//nb random
			damage = damage * 1.5;
			cout << "Coups critique !";
		}
		if (damage < 0) {
			damage = 1;
		}
		if (mHealth - damage <= 0) {
			mHealth = 0;
		}
		else {
			mHealth = mHealth - damage;
		}
		return damage;
	}
	void MonsterStats();

	const char* getName();
	int getHP();
	int GetMaxHealth();
	int GetDMG();
	int GetDEF();
	int getX();
	int getY();
	void Mheal();
	void moveX();
	void moveY();
};

