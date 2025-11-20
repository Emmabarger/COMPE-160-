//Emma Barger 
//COMPE 160 
//Week 7 question 1 
//using a for loop to print out a pattern of integers stored in a array

#include <iostream> 

using namespace std; 

int main(){

    int u[5][5] = { {2,3,4,7,5},
                    {5,4,1,2,3},
                    {9,4,5,2,1},
                    {8,3,2,1,9},
                    {3,7,8,4,5} }; 

    for (int j = 0; j < 4; j++){
        for (int k = 0; k < 5 - j - 1; k++ ){
            cout << u[j][k] << " "; 
        } 
        cout << endl; 
    }  



}