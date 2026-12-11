#include "Player.h"

void Player::SetSanity(int sanityLvl){
    sanity = sanityLvl;
}

void Player::IncreaseSanity(int sanityInc){
    sanity += sanityInc;
}

void Player::DecreaseSanity(int sanityDec){
    sanity -= sanityDec;
}

void Player::AddToInv(string item){
    inventory.push_back(item);
}

void Player::SetCurrentLoc(Location* currentLoc){
    currLoc = currentLoc;
}

int Player::GetSanity(){
    return sanity;
}

vector<string> Player::GetInv(){
    return inventory;
}

Location* Player::GetCurrLoc(){
    return currLoc;
}
