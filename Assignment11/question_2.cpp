//Emma Barger
//COMPE 160 
//week 11, question 2
// used while loops to first find the length of the strings, then reused length variables in for loops to find substring within larger string
//confirmed substring findings with a simple boolean dude. 

#include <iostream> 

using namespace std; 

int main(){
    char a[] = "The cat chased another cat because the cat was playful.";
    char b[] = "cat";

    
    int length_sentence = 0; 
    int length_word = 0; 
    bool found = false; 

    while (a[length_sentence] != 0){
         
        length_sentence++; 
        
    }

    while (b[length_word] != 0){

        length_word++;

    }

    

    for (int j = 0; j <= length_sentence; j++){
        int k; 
        for(k = 0; k <= length_word; k++){
            if(a[j + k] != b[k]){
                break; 
            }
        } 
        if (k == length_word){
            cout << "Found at: " << j << endl;
            found = true;  
        }

    }
    if (found == false){
        cout << "not found" << endl; 
    }

    
}