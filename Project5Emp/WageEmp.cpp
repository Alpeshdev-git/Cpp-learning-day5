#include"wageEmp.h"

void WageEmp::accept()
{
    
    Emp::accept();
    cout<<"enter the Dep id "<<endl;

    cin>>DepId;

}
void WageEmp::display()
{
    Emp::display();
    cout<<"WageEmp Invoked ::"<<endl;
    cout<<"Dep ID "<<DepId<<endl;
}