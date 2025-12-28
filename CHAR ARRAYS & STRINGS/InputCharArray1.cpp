#include <iostream>
#include <cstring>
using namespace std;

int main(){
    char word[10];
    cout<<"Enter a word: "<<endl;
    cin>>word; //ignore whitespaces
    cout<<"your word was: "<<word<<endl;
    cout<<"length: "<<strlen(word)<<endl;
     
    return 0;
}