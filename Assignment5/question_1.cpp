//Emma Barger
//COMPE 160 
//Week 5, Question 1 
//usign a for loop to sort through integer values with nested if statements

#include <iostream> 

using namespace std; 

int main(){
    int num; 

    int twen = 0; 

    int sev = 0; 

    cout << "enter 7 integers" << endl; 

    for (int i = 0; i <= 6; i++) {
        cin >> num; 
        if (num > 25){
            twen = twen + num; 
        }
        if (num < 75){
            sev = sev + num; 
        }
    }

    cout << "Sum of numbers > 25: " << twen << " Sum of numbers < 75: " << sev << endl; 
}