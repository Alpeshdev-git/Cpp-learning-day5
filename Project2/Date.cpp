#include"Date.h"

Date::Date(int d,int m,int y)
{
       this->day=d;
       this->month=m;
       this->year=y;
}

void Date::accept(){
           cout<<"Enter DOB "<<endl;
           cin>>day>>month>>year;
}
void Date::display()
{
    cout<<"Date of birth is "<<endl;
    cout<<day<<"/"<<month<<"/"<<year<<endl;
}