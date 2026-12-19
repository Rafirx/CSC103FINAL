#include "Player.h"

void Player::SetSanity(int sanityLvl){
    sanity = sanityLvl;
}

// increase sanity and decrease sanity functions make sure sanity never exceeds 100 or gets less than 0
void Player::IncreaseSanity(int sanityInc){
    sanity += sanityInc;
    if (sanity > 100){
        sanity = 100;
    } 
}

void Player::DecreaseSanity(int sanityDec){
    sanity -= sanityDec;
    if (sanity < 0){
        sanity = 0;
    } 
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

bool Player::HasItem(string item){
    for (int i = 0; i < inventory.size(); i++){
        if (inventory.at(i) == item) {
            return true;
        }
    }
    return false;
}