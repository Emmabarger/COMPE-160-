//Emma Barger 
//COMPE 160 
//week 12, question 1 
//creates structures and reused them to print out a global time. 

#include <iostream> 

using namespace std; 

struct Date {
    int year;
    int month; 
    int day;
};

struct Time {
    int hour;
    int minute;
    int second; 
}; 

struct GlobalDateTime {
    Date date; 
    Time time; 
    double timezoneOffset;  
};

int main(){
    GlobalDateTime u; 

    u.date.year = 2025;
    u.date.month = 11; // can only be 0-12
    u.date.day = 13;  // depends on the month 

    u.time.hour = 3; // can only be 0-23
    u.time.minute = 36; // only 0-59
    u.time.second = 56; // only 0 - 59 

    u.timezoneOffset = 12; 

    if (u.time.hour < 0 || u.time.hour > 12){
        cout << "invalid time" << endl; 
    }
    else {
    cout << u.date.year << "-" << u.date.month << "-" << u.date.day << " " << u.time.hour << ":" << u.time.minute << ":" << u.time.second << " UTC+" << u.timezoneOffset << endl; 
    }
}