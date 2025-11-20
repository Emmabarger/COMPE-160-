//Emma Barger
//COMPE 160 
//Week 6 question 2 
//checking if inputed integer is within an array using a for loop, then outputting the index value with a if statement

#include <iostream> 

using namespace std; 

int main(){

    int u[5] = {24,72,44,13,5}; 
    int num;

    cout << "Please enter an integer number: " << endl; 

    cin>>num; 

    for (int j = 4; j >= 0; j-- ){
        if (num == u[j]){
            cout << u[j] << endl;
            break; 
        }
        else {
            cout << "-1" << endl; 
        }
    }
}