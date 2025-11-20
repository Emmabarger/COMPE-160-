//Emma Barger
//COMPE 160 
//week 11, question 1
// uses a while loop to find sub strings within a larger string 

#include <iostream> 
#include <string.h>

using namespace std; 

int main(){
    char a[] = "The cat chased another cat because the cat was playful.";
    char b[] = "cat";

    char *p; 
    p = strstr(a,b); 

    while(p != nullptr){
        cout << "found at: " << p - a << endl; 
        p = strstr(p+1,b); 
    } 
}