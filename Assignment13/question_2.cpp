//Emma Barger 
//COMPE 160 
//week 13 question 1 
//defines REVERSE, uses for loops and an empty array to reverse the values in an inputted array.

#include <iostream> 

#define REVERSE(name, length, type) do { type v[length]; for (int j = 0; j < length; j++){ v[j] = name[length - 1 -j]; } for (int k = 0; k < length ; k++ ){name[k] = v[k];}} while(0)

using namespace std; 

int main(){
     
    int u[5] = {3,6,8,9,10}; 
    
    for (int j = 0; j < 5 ; j++){
         cout << u[j] << " "; 
    }
    

    REVERSE(u,5,int); 

    for (int j = 0; j < 5 ; j++){
        cout << u[j] << " "; 
    }
    
}