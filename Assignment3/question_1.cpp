//Emma Barger 
//COMPE 160 
//Week 3, Question 1 
//take the inputed year and then use logic to sort if the given year is a leap year or not. 

#include <iostream> 

using namespace std; 

int main (){

    int year; 
    bool logic1;
    bool logic2; 
    bool logic3; 

    cin >> year; 

  //  logic1 = year % 4; // has to be 0 
   // logic2 = year % 100; // should not be 0 
    //logic3 = year % 400; // has to be 0 

    bool condition = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0) ;

    cout << condition << endl; 

    if (condition > 0){
        cout << "leap year" << endl; 
    }
    else {
        cout << "not a leap year" << endl; 
    }
//cout << logic1 << endl; 

//cout << logic2 << endl; 

//cout << logic3 << endl; 

/*bool condition1 = ((logic1==0) && !(logic2==0)) ; 

bool condition2 = !(logic2==0) || (logic3==0); 

bool final_condition = condition1 || condition2; 

cout << final_condition << endl ;
// y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)


cout << condition1 << endl; 
cout << condition2 << endl; 




    //cout << logic; 
    // 400 = 0 
    // 100


    /*if (logic <= 0) {
        cout << "leap year" << endl; 
    }

    else {
        cout << "not a leap year" <<endl; 
    } */ 
}