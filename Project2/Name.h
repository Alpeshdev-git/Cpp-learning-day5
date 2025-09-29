#include<iostream>
using namespace std;

class Name{
     int length;
     char *arr;
     public:

     Name();
     Name(const char[]);
     Name(const Name&);

    void display();
     ~Name();
};