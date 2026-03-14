#include <iostream>
#include "functions.h"


int main(){
    
    int suit = 0;

    //toggle so states 
    togglestate(suit, 1);
    togglestate(suit, 3); // for turning on the state
    togglestate(suit, 2);

    //check the state
    bool check01 = isActive(suit,2); // true - on 
    bool check02 = isActive(suit,5); // false - off
    bool checko3 = isActive(suit,1); // true - on

    // the number of the active states 
    int total = countActive(suit); // it will be 3 states are on 

    // the detection procedure
    bool detected01 = isDetected(suit); // should be wrong/false

    // cancel some states
    togglestate(suit, 1);
    togglestate(suit, 2);

    bool detected02 = isDetected(suit); // it shoulde be right/true

    suit =0;
    togglestate(suit, 4);
    bool detected03 = isDetected(suit); // it should be right

    return 0;

}

