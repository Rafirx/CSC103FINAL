#ifndef LOCATION_H
#define LOCATION_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Location{

    public:
    //setter for location and adds choices and next locations
    void SetLocName(string name);
    void AddChoice(string choice);
    void AddNextLoc(Location* nextLoc);

    // getters
    string GetLocName();
    vector<string> GetChoices();
    Location* GetNextLoc(int nextLocInd);




    private:
    string locName;
    vector<string> choices;
    vector<Location*> nextLocs;

};

#endif
