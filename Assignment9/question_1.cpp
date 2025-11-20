//Emma Barger
//COMPE 160 
//week 9, question 1 
// assigns num as 3000 and its pointer, reassigns num inside the following brackets 

#include <iostream> 

using namespace std; 

int main(){
    int num = 3000; 
    int *p = &num; 
    {
        int p = 7000; 
        cout << num << endl; 
        cout << p << endl; 
    }
}

