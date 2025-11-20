//Emma Barger 
//COMPE 160 
//Week 7, question 2 
//reusing the my power function and using it to help create a "Sum of Cubes" function that sums each cube in a array

#include <iostream> 

using namespace std; 

double MyPower(double x, int n){
    double res = 1; 
    for (int i = 0; i < n; ++i){
        res *= x;
    }
    return res; 
}


double SumCubes(double a[], int n){
    double sum = 0; 
    for (int i = 0; i < n; ++i){ 
        sum = sum + MyPower(a[i],3);
    }
    return sum; 
}

int main(){ 
    double a[4] = {1,2,3,4}; 
     
    cout << SumCubes(a,4) << endl; 
}