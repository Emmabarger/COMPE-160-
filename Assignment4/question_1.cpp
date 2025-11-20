//Emma Barger 
//COMPE 160 
//Week 4, Question 1 
//using a while loop to take apart an integer input and sum its individual digits (ex, 51 = 6


#include <iostream> 

using namespace std; 

int main(){

    int num; 
    cin >> num; 

    int sum = 0;
    int rem;

    while (num != 0){
        rem = num % 10; // get first digit of inputed number
        sum = sum + rem; // take that digit and add it to the sum 
        num = num / 10;  // divide the inputed number by ten to move on to the next digit  

    }

    cout << sum << endl; 
}