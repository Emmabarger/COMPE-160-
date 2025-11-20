//Emma Barger 
//COMPE 160 
//Week 7 question 2 
//finding the saddle point in an array using nested for loops 

#include <iostream>
#include <climits>  

using namespace std; 

int main(){

    int u[4][5] = { {2,3,1,7,5},
                    {5,4,3,2,3},
                    {9,5,4,7,8},
                    {8,3,2,1,9},
                    }; 

     

    
    for (int i = 0; i < 4 ; i++){
        int min_col_index = 0; 
        double row_min = INT_MAX;
        for (int j = 0; j < 5; j++){
            if(u[i][j] < row_min){
                row_min = u[i][j];
                min_col_index = j; 
            }
        }
    
    double col_max = INT_MIN; 
    for (int k = 0; k < 4; k++){
        if (u[k][min_col_index] > col_max ){
        col_max = u[k][min_col_index];
     }

    } 
    if (row_min == col_max){
        cout << row_min << endl; 
     }     
     
    }
}