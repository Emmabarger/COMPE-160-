//Emma Barger 
//COMPE 160 
//week 12, question 1 
// creates structure of various integers, then connects the adress of the last largest integer to the next manually

#include <iostream> 

using namespace std; 

struct Node { 
    int data; 
    Node* next;
}; 

int main(){
    Node one{5, nullptr};
    Node two{12, nullptr};
    Node three{25, nullptr};
    Node four{30, nullptr};
    Node five{35, nullptr};
    Node six{48, nullptr};
    Node seven{60,nullptr};

    one.next = &two;
    two.next = &three;
    three.next = &four; 
    four.next = &five; 
    five.next = &six;   
    six.next = &seven; 
    seven.next = nullptr; 

    Node *p = &one; 
    while (p != nullptr){
        cout << p->data <<endl; 
        p = p-> next;
    }
}