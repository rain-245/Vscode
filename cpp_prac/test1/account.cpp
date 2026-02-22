#include"account.h"

Account::Account(const std::string &name ,const std::string &account,double money){

    
    this->name = name;
    this->account = account;
    if(money < 0){
        this->money = 0;
    }else{
        this->money = money;
    }
}

void Account::Show() const{

    std::cout << "ÐÕÃû: " << this->name << " ÕËºÅ: " << this->account << " ´æ¿î: " << this->money << std::endl;
}

bool Account::store(int n){

    money +=n;
    return true;    
}

bool Account::take(int n){

    if(money < n)
        return false;
    money +=n;
    return true;
}