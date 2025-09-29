#include"Name.h"
#include<string.h>

Name::Name()
{
    length=0;
    arr= new char[length+1];
    arr[length]='\0';
}

Name::Name(const char str[])
{
    this->length = strlen(str);
	
	arr = new char[strlen(str) + 1];
	
	strcpy(arr, str);
}


Name::Name(const Name& str)
{
	this->length = str.length;
	this->arr = new char[this->length + 1];
	strcpy(this->arr, str.arr);
}
void Name::display()
{
    cout<<"name is "<<arr<<endl;
}
 Name::~Name()
 {
    if(arr)
    {
        delete []arr;
    }
    arr=NULL;
    cout<<"destructer is invoked "<<endl;
 }
