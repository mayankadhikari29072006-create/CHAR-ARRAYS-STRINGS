#include <iostream>
#include <cstring>
using namespace std;

int main(){
    char str1[100]="abc";
    char str2[100]="abc";
    char str3[100]="xyz";

    cout<<strcmp(str1,str2)<<endl;
    cout<<strcmp(str3,str1)<<endl;
    cout<<strcmp(str1,str3)<<endl;
    
    return 0;
}
