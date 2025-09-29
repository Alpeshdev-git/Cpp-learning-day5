#include<iostream>
#include"../Project1/Date.h"
#include"../Project1/Name.h"
using namespace std;

class Person
{
public:
	Person() = default;
	Person(int,const char*,int,int,int);
	
	 void display();
	 ~Person();

private:
	int age=0;
	Date birth_date;  
	Name name; 
};
