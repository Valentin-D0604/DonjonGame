#include "Monster.h"
#include "GameManager.h"
#include "Character.h"
#include "Dungeon.h"

#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BOLDYELLOW  "\033[1m\033[33m"
#define RED     "\033[31m"
#define BOLDRED     "\033[1m\033[31m"
#define BLACK   "\033[30m"

/*void GameManager::AddMonster(Monster* monster) {
    if (McharacterCount < MaxCharacterCount) {
        mMonster[McharacterCount] = monster;
        McharacterCount++;
    }
}*/
int Monster::GetMaxHealth() {
    return mMaxHealth;
}
int Monster::GetDMG() {
    return mDamage;
}
int Monster::GetDEF() {
    return mDefense;
}

int GameManager::loot(Monster* ennemy,Character* Prota) {
    if (ennemy->getName() == "spectre") {
        Prota->heal();
        cout << Prota->GetHP();
    }
    else if (ennemy->getName() == "golem") {
        Prota->damage();
    }
    else if (ennemy->getName() == "reaper") {
        Prota->win();
    
    }
    return 1;
}
void Monster::MonsterStats() {
    
	cout << "\n" << "    +---------------------------------------+" << "\n";
    cout << "                     " << Mname << "\n";
    cout << "     HP: ";
    for (int i = 0; i < mHealth / 10; i++) {
        cout << RED << "<3" << RESET;
    }
    for (int j = mHealth / 10; j < (mMaxHealth / 10); j++) {
        cout << "<3";
    }
    cout << "\n" << "    +---------------------------------------+ \n";
}
void Monster::Mheal() {
    mHealth = mHealth + 20;
}
void moveX() {
    x = x + 1;
}
void moveX() {
    y = y + 1;
}

