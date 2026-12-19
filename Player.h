#ifndef PLAYER_H
#define PLAYER_H

#include "Location.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Player{
    public:
    // functions to set/adjust sanity
    void SetSanity(int sanityLvl); 
    void IncreaseSanity(int sanityInc);
    void DecreaseSanity(int sanityDec);

    
    void AddToInv(string item);//adds to inventory
    void SetCurrentLoc(Location* currentLoc);//sets location

    //getters
    int GetSanity();
    vector<string> GetInv();
    Location* GetCurrLoc();

    //checks for item in inventory
    bool HasItem(string item);

    

    private:
    int sanity = 100;
    vector<string> inventory;
    Location* currLoc = nullptr;

};

#endif
