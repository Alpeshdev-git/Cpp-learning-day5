#ifndef EMP_H
#define EMP_H

#include<iostream>
using namespace std;
 class Emp{
       string name;
       int Id;

       public:
       virtual void accept();
       virtual void display();
 };
 #endif