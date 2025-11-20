//Emma Barger
//COMPE 160 
// Week 4, Question 2 
// using a while loop to read integer inputs, keeping track of the max using an if statement, outputting the max after a negative integer is inputted


#include <iostream> 

using namespace std; 

int main() {

    int max = 0; 
    int p; 

    while (p > 0) {

        cin >> p; 
        if (p > max){
            max = p; 
        }

    }

    cout << max << endl; 
}