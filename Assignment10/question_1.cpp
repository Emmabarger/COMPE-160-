//Emma Barger
//COMPE 160 
//Week 10 quesiton 1
// defines square function, reused said function in the "f" function to square integers in an inputed array 

#include <iostream> 

using namespace std; 

double square(double num){
    return num * num; 
}

void f (double left, double right, double (*p) (double)){
    double sum = 0; 
    for (int i = left; i <= right; i++){
        double z = p(i); 
        sum = sum + z; 

    }
    cout << sum << endl;  
}


int main(){
f(1,5,square); 
}