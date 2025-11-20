//Emma Barger
//COMPE 160 
//Week 3, Question 3 
// use if and else statements in order to organize team scores and tell who won a game or if its a draw. 


#include <iostream> 

using namespace std; 

int main(){
    int a; 
    cin >> a; 
    int b; 
    cin >> b; 

    if (a == b){
        cout << "Draw" << endl; 
    }
    else if (a > b){
        cout << "Winner: Team A" << endl; 
    }
    else {
        cout << "Winner: Team B" << endl; 
    }

}