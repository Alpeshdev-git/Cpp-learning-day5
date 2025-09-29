#include"Salesmanager.h"

void Salesmanager::accept()
{
    Emp::accept();
    cout<<"enter total sales "<<endl;
    cin>>sales;
}

void Salesmanager::display()
{
    Emp::display();
    cout<<"Salesmanager Invoked ::"<<endl;
    cout<<"total sales are "<<sales<<endl;
}