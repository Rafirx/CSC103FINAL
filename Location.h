#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Location{

    public:
    void SetLocName(string name);
    void AddChoice(string choice);
    void AddNextLoc(Location* nextLoc);


    string GetLocName();
    vector<string> GetChoices():
    Location* GetNextLoc(int nextLocInd);




    private:
    string locName;
    vector<string> choices;
    vector<Location*> nextLocs;

};
