#include <iostream>
#include <cstring>
using namespace std;

int main(){
    char arr[5]={'c','o','d','e','\0'};
    cout<<arr[0]<<endl;
    cout<<arr[1]<<endl;
    cout<<arr[2]<<endl;
    cout<<arr[3]<<endl;
    cout<<arr[4]<<endl;

    cout<<arr<<endl;
    "apna college";// string literals
    "helloworld";//string literals
    "a";//string literals

    char work1[]="code";
    cout<<work1<<endl;
    char work2[5]="code";
    cout<<work2<<endl;
    char work3[]={'c','o','d','e','\0'};
    cout<<work3<<endl;
    char work4[50]={'c','o','d','e','\0'};
    cout<<work4<<endl;
    cout<<strlen(work4)<<endl;
    
 return 0;

}
