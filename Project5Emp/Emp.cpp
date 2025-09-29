#include"Emp.h"

void Emp::accept()
{
    
    cout<<"enter the name "<<endl;
    cin>>name;

    cout<<"enter the id "<<endl;
    cin>>Id;
}

void Emp::display()
{
    cout<<"Employee Invoked ::"<<endl;
    cout<<"name "<<name<<endl;
    cout<<"ID "<<Id<<endl;
}