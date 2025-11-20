//Emma Barger 
//COMPE 160 
//week 13 question 1 
//defines point and then assigns the data type + value in the main, prints those dudes out :) 

#include <iostream> 

using namespace std; 

#define POINT(t) struct point {t x; t y; t z;}

int main(){

    POINT(double);
    point u; 

    u.x = 1.1;
    u.y = 2.2;
    u.z = 3.3; 

    cout << u.x << " " << u.y << " " << u.z << endl; 
}