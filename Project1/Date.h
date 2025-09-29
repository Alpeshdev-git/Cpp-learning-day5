#include<iostream>
using namespace std;

class Date{
   int day,month,year;

   public:
   Date()=default;
   Date(int,int,int);

   void accept();
   void display();
};