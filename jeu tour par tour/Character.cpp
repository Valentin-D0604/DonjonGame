#pragma once
#include "Character.h"
#include <conio.h>
#include <Windows.h>
#include <iostream>

#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BOLDYELLOW  "\033[1m\033[33m"
#define RED     "\033[31m"
#define BOLDRED     "\033[1m\033[31m"
#define BLACK   "\033[30m"


void Character::ShowStats() {
    cout << "\n" <<  "    +---------------------------------------+" << "\n";
    cout << "                     " << mName << "\n";
    cout << "     HP: ";
    for (int i = 0; i < mHealth / 10; i++) {
        cout << RED << "<3" << RESET;
    }
    for (int j = mHealth / 10; j < (mMaxHealth / 10); j++) {
        cout << "<3";
    }
    cout << "\n";

    cout << "     Energy: ";
    for (int i = 0; i < mEnergy / 10; i++) {
        cout << GREEN << "[]" << RESET;
    }
    for (int j = mEnergy / 10; j < (mMaxEnergy / 10); j++) {
        cout << "[]";
    }
    cout << "\n";
    if (mDamage <= 10) {
        cout << "     wooden sword :";
    }
    else if (mDamage <= 20) {
        cout << "      stone sword :";
    }
    else if (mDamage <= 30) {
        cout << "       iron sword :";
    }
    else if (mDamage <= 50) {
        cout << "    diamand sword :";
    }
    cout <<   mDamage << " damage" << "\n" << "     lether armor " << mDefense << " defense \n";
    cout << "      "<< mPotion << " potion";
    cout << "\n" << "    +---------------------------------------+";
}

