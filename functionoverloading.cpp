#include<iostream>

using namespace std;


class base
{
    public:

    void display()
    {
        cout<<"base class \n";

    }
};


class derived:public base
{
    public:

    void display()
    {
        cout<<"derived class \n";

    }
};


int main()
{
    derived d;
    d.display();
    

    return 0;
}
