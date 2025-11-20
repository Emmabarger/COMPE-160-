//Emma Barger 
//COMPE 160 
//Week 7, question 1 
//Creating a function to raise a given integer to a inputted power 

#include <iostream> 

using namespace std; 

double MyPower(double x, int n){
    double res = 1; 
    for (int i = 0; i < n; ++i){
        res *= x;
    }
    return res; 
}

int main(){

    int base; 
    int power;


    cout << "input a positive integer as your base: " << endl; 
    cin >> base; 

    cout << "input the power you wish to raise your base to: " <<endl; 
    cin >> power; 

    cout << base << " raised to the power of " << power << " = " <<  MyPower(base,power) << endl; 

}