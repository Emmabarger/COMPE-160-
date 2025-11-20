// Emma Barger 
// COMPE 160 
// Week 1: Question 2 
// I read two variables using scanf and then swapped their values using a dummy variable as a place holder. 

#include <iostream> 

using namespace std; 


int main() {

    int x;
    scanf("%d",&x); 

    int y;
    scanf("%d",&y); 

    int z;
  

    cout << "X is: " << x << " " << "Y is: " << y << " "<< endl; 


    
    //swap 

    z = x; 

    x = y; 

    y = z; 


     cout << "X is: " << x << " " << "Y is: " << y << " "<< endl; 




}