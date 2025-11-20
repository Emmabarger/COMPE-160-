#include <iostream> 

using namespace std; 

int main(){

    int const N = 5;
    
    int blue; 
    int green; 

    int a[N][N] = {
        {1, 2, 3, 4, 5},
        {1, 2, 3, 4, 5},
        {1, 2, 3, 4, 5},
        {1, 2, 3, 4, 5}, 
        {1, 2, 3, 4, 5}
    }; 

    for (blue = 0; blue < N; blue++){
        for ( green = 0; green < N ; green ++){
            cout << a[blue][green] << " ";
        }
        cout << endl; 
    }
    



}