//Emma Barger 
//COMPE 160 
//Week 5, question 2 
//uses a for loop to test if a inputed num is perfect

#include <iostream> 

using namespace std; 

int main(){
    int num; 
    int sum = 0; 

    cout << "Enter a positive integer: " << endl; 

    cin >> num; 

    for (int i = 1 ; i < num ; i++) {
        if (num % i == 0){
            sum = sum + i ;  
        }
    }
    if (sum == num){
        cout << "Yes" << endl; 
    }
    else {
        cout << "No" << endl; 
    }

}