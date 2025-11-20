//Emma Barger
//COMPE 160 
// Week 2, Question 1 
// reading integers a and b and swapping their assigned values using logic gates. 

#include <iostream> 

using namespace std; 

int main(){

    int a;
    scanf("%d",&a); 

    int b;
    scanf("%d",&b);

    cout << "A is: " << a << " " << "B is: " << b << endl;

    a = a ^ b; //a = a and b

    b = a ^ b; // b = (a and b) b --> b * b = 0 s.t b now = a 

    a = a ^ b; // a = (a and b) a --> a * a = 0 s.t a now = b 

    cout << "swap!" << endl; 

    cout << "A is: " << a << " " << "B is: " << b << endl; 
    
    return 0; 
}