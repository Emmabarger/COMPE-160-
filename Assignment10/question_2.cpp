//Emma Barger
//COMPE 160 
//Week 10 quesiton 2
// reuses function within itself in order to find the max integer in an array without loops

#include <iostream> 

using namespace std; 

double recursion(double *a,int length){
    if (length == 1){
        return a[0];
    }
    double max = recursion(a, length - 1); 
    if (a[length - 1]  > max){
        return a[length -1];  
    }
    else {
        return max; 
    }

}

int main(){
    double a[]= {3.5, 7.2, 1.8, 9.6, 4.3};
    int length = 5; 

    double u = recursion(a,length); 

    cout << u  << endl; 

}