#include"header.h"

Student::Student(int Roll_No, const char* name,int day,int month,int year):
      DOB(day,month,year),N(name)
{
          this->Roll_No=Roll_No;
}
void Student::display()
{
    cout<<Roll_No<<endl;
    N.display();
    DOB.display();
}