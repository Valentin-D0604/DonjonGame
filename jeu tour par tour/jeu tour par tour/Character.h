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
};

