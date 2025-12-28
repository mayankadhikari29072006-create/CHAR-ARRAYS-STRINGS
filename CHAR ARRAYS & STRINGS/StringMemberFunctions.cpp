#include <iostream>
#include <string>
using namespace std;

int main(){
    string str1="apna college";

    cout<<str1.length()<<endl;
    cout<<str1[2]<<endl;
    cout<<str1.at(2)<<endl;

    string str2="helloworld";
    cout<<str2.substr(5,5)<<endl;

    string str3="I love coding in c++. c++ is an easy language. c++ has many features.";
    cout<<str3.find("c++",20)<<endl;



    return 0;


}