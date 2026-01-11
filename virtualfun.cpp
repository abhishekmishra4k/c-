#include<iostream>

using namespace std;


class base
{
    public:

    virtual void display()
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
    
     base *p = new derived();  // base class pointer derived class object
     p->display();
    

    return 0;
}
