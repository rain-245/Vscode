#ifndef ACCOUNT_H__
#define AACOUNT_H__
#include<iostream>
#include<string>
class Account {

    private:
        std::string name;
        std::string account;
        double money;
    public:
        Account(const std::string &name = "user",const std::string &account = "user",double money = 0);
        void Show() const;
        bool store(int n);
        bool take(int n);
};

#endif