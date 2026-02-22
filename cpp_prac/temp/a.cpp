#include<string>
#include<iostream>

int main(){

    std::string s1("fdafsf",4);
    std::string s2(s1,1,2);
    std::cout << s1 << std::endl;
    std::cout << s2;
}