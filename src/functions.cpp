#include <iostream>
#include "functions.h"


// first function
void togglestate(int& suit,int statenum){

    // creating mask to do the shift 
    int mask= (1 << (statenum -1));
    suit= suit ^ mask;
}

//second function 
bool isActive(int suit, int statenum){
    int mask= (1 << (statenum - 1));
    return (suit & mask) != 0;
}

//third function 
int countActive(int suit){
    int count= 0;
    for(int i= 0; i < 5; i++){
        int mask= 1 << i;
        
        if ((suit & mask) != 0){
        count++;
        }
    }
    return count;
}

//fourth function

bool isDetected(int suit){
    bool invisible = suit & 1;
    bool silent = suit & 2;

    if (!invisible && !silent) return true; // condition detected 
    if (countActive(suit) < 2 ) return true;

    return false;
}

