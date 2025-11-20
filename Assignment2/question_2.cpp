//Emma Barger
//COMPE 160 
//Week 2, question 2 
//inputing and storing variables a and b, then adding their stored values using logic gates. 

#include <iostream> 
#include <bitset> 

using namespace std; 

int main() {

 int a;
 scanf("%d",&a); 

 int b;
 scanf("%d",&b);

 int r = 0; 


//cout << (bitset<8>) a << endl; 

//cout << (bitset<8>) b << endl; 

 


for (int i = 9; i > 0 ; i--){

r = a & b ;
a = (a ^ b); 
b = r << 1; 

}

cout << "Sum is: " << a << endl; 

return 0; 
  

}