#include"Stack.h"
#include<iostream>
int main(){

    Stack s;

    s.push(1);
    s.push(2);

    int i;
    s.pop(i);
    std::cout << i << std::endl;
    s.pop(i);
    std::cout << i << std::endl;
    return 0;
}