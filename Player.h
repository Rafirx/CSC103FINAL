#include "Location.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Player{
    public:
    void SetSanity(int sanityLvl);
    void IncreaseSanity(int sanityInc);
    void DecreaseSanity(int sanityDec);
    void AddToInv(string item);
    void SetCurrentLoc(Location* currentLoc);

    int GetSanity();
    vector<string> GetInv();
    Location* GetCurrLoc();

    void ShowStats();


    private:
    int sanity;
    vector<string> inventory;
    Location* currLoc;

};
