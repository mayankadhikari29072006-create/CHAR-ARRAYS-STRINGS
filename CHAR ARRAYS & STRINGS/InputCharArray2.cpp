#include <iostream>
#include <cstring>
using namespace std;

int main(){

    char sentence[50];
    cout<<"Enter a sentence: "<<endl;
    cin.getline(sentence,50,'*');
    cout<<"your sentence was: "<<sentence<<endl;
    cout<<"length: "<<strlen(sentence)<<endl;
    return 0;

}