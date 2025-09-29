#include "Emp.h"
#include "WageEmp.h"
#include "Salesmanager.h"

int main() {
    Emp* empPtr = nullptr;

    empPtr = new WageEmp();
    empPtr->accept();
    empPtr->display();
    delete empPtr;   

    Salesmanager s;
    empPtr = &s;
    empPtr->accept();
    empPtr->display();

    return 0;
}
