#include"Stack.h"

Stack::Stack(int n): size(n),top(0){

    pitems = new Item[n];
}

Stack::Stack(const Stack &other){

    top = other.top;
    size = other.size;
    pitems = new Item[size];
}

Stack::~Stack(){

    delete [] pitems;
}

bool Stack::isEmpty() const{

    return top == 0? true : false;
}

bool Stack::isFull() const{

    return size == top ? true : false;
}

bool Stack::push(const Item &item){

    if(isFull())
        return false;
    
    pitems[top++] = item;
    return true;

}
bool Stack::pop(Item &item){

    if(isEmpty())
        return false;
    
    item = pitems[--top];
    return true;
}

Stack &Stack::operator=(const Stack &other){

    if(this == &other)
        return *this;

    delete [] pitems;
    size = other.size;
    top = other.top;
    pitems = new Item[size];
    return *this;
}

std::ostream &operator<<(const std::ostream &os,const Stack &s){

    
}