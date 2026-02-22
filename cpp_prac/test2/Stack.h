#ifndef STACK_H__
#define STACK_H__
#include<iostream>
typedef int Item;
class Stack{

    private:
        enum{MAX = 10};
        Item *pitems;
        int top;        //next item pos
        int size;

    public:
        Stack(int n = MAX);
        Stack(const Stack &other);
        ~Stack();
        bool isEmpty() const;
        bool isFull() const;
        bool push(const Item &item);
        bool pop(Item &item);
        Stack &operator=(const Stack &other);
        friend std::ostream &operator<<(const std::ostream &os,const Stack &s);
};

#endif