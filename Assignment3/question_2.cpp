//Emma Barger
//COMPE 160 
//Week 3, Question 2
//printing out a star pattern using nested for loops in order to print them in a descending pattern. 

#include <iostream> 

using namespace std; 

int main(){

for ( int i = 1 ; i <= 4; i++) {
    for (int j = 1; j <= i; j++){
        cout << "*" ;
    }
     cout << endl; 
}

}