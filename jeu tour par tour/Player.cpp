#include "Player.h"

int Character::GetMaxHealth() {
    return mMaxHealth;
}
int Character::GetHP() {
    return mHealth;
}
int Character::GetDMG() {
    return mDamage;
}
int Character::GetDEF() {
    return mDefense;
}
char* Character::GetName() {
    return mName;
}
int Character::GetPotion() {
    return mPotion;
}
void Character::AddPotion() {
    int GainPotion = rand() % 3;
    if (GainPotion == 2) {
        mPotion = mPotion + 1;
    }
}
void Character::UsePotion() {
    if (mHealth < mMaxHealth) {
        mHealth = mHealth + 100;
        if (mHealth > mMaxHealth) {
            mHealth = mMaxHealth;
        }
    }
    mPotion = mPotion - 1;
}
void Character::heal() {
	mHealth = mMaxHealth;
}
void Character::damage() {
    mDamage = mDamage + 20;
}
int Character::win(){
    mHowManyMonster++;
    if (mHowManyMonster >= 3) {
        system("cls");
        std::cout << "vous avez gagner !";
        exit(1);
    }
}