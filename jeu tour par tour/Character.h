#pragma once
#include <iostream>
using namespace std;

class Character
{
protected : 
	char* mName;
	int mMaxHealth;
	int mHealth;
	int mDamage;
	int mDefense;
	int mEnergy;
	int mMaxEnergy;
	int mPotion = 3;
	int mHowManyMonster = 0;
public : 
	Character(char* name, int maxhealth, int attack, int defense) {
		mMaxHealth = maxhealth;
		mHealth = mMaxHealth;
		mName = name;
		mDamage = attack;
		mDefense = defense;
		mMaxEnergy = 100;
		mEnergy = mMaxEnergy;
	};
	void ShowStats();

	int TakeDamage(int damage) {
		int CritChance = rand() % 11;
		damage = damage - mDefense;

		if (CritChance == 1) {//nb random
			damage = damage * 1.5;
			cout << "Coups critique ! ";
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
	char* GetName();
	int GetMaxHealth();
	int GetHP();
	int GetDMG();
	int GetDEF();
	int GetPotion();
	void UsePotion();
	void heal();
	void damage();
	int win();
	void AddPotion();
};

