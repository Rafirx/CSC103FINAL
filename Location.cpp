#include "Location.h"

void Location::SetLocName(string name){
    locName = name;
}

void Location::SetLocImage(string imageFile){
    locImage = imageFile;
}

void Location::AddChoice(string choice){
    choices.push_back(choice);
}

void Location::AddNextLoc(Location* nextLoc){
    nextLocs.push_back(nextLoc);
}



string Location::GetLocName(){
    return locName;
}

string Location::GetLocImage(){
    return locImage;
}

vector<string> Location::GetChoices(){
    return choices;
}

Location* Location::GetNextLoc(int nextLocInd){
    return nextLocs.at(nextLocInd);
}