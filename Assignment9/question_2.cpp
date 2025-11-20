//Emma Barger
//COMPE 160 
//Week 9 question 1 
//swaps two bits of information using pointers within a for loop 

#include <iostream> 

using namespace std; 

void exchange (void *p1, void *p2,int n){
  
    unsigned char* hp = static_cast<unsigned char*>(p1);
    unsigned char* hq = static_cast<unsigned char*>(p2); 
    unsigned char buf; 

    for (int j = 0; j < n; ++j) {
        buf = *hp;
        *hp = *hq;
        *hq = buf; 
        hp++;
        hq++;

    }
}

int main (){
    double a ;
    double b ;

    cin >> a ;
    cin >> b; 

    double *pointer1 = &a; 
    double *pointer2 = &b; 

    exchange (pointer1, pointer2, sizeof(double));
    cout << "a = " << a << " b = " << b << endl;
}
