#include<iostream>
#include"Date.h"
#include"Name.h"
using namespace std;
 
static int count=1;
class Student{
    int Roll_No;
    Name N;
    Date DOB;

public:
    Student()=default;
    Student(int, const char*,int ,int ,int);

    void display();
};