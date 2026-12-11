#include "raylib.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Location{

    public:
    void SetLocName(string name);
    void SetLocImage(string imageFile);
    void AddChoice(string choice);
    void AddNextLoc(Location* nextLoc);


    string GetLocName();
    string GetLocImage();
    vector<string> GetChoices():
    Location* GetNextLoc(int nextLocInd);




    private:
    string locName;
    string locImage;
    vector<string> choices;
    vector<Location*> nextLocs;

};
