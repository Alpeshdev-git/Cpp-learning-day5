#include<iostream>
using namespace std;

class Account{
      int AccNo;
      string Name;
      int balance;

      public:
      Account()=default;
      Account(int,string,int);
};