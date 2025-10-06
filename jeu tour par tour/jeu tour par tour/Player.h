#pragma once
#include "Character.h"
class Player : public Character
{
	int mHowManyItem;
	int mHowManyMonster;
	int mEnergy;
	int mMaxEnergy;
public : 

	Player() : Character(mName, mHealth, mDamage, mDefense)
	{

	}
};

