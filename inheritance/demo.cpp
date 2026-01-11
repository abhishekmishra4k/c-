#include<iostream>

using namespace std;


class base  //parent
{ 
    public:
    int a=69;

    void show()
    {
        cout<<a<<endl;
    }
};


class derived:public base
{
    public:
    int b=99;

      void display()
    {
        cout<<a<<"\t"<<b<<endl;
    }
};


int main()
{
    derived d;
    d.a=199;
    d.show();

}

