#include<iostream>
using namespace std;

class rectangle
{
    int len,br;

    public:


    rectangle(int l=1,int b=1)   // default / para construc
    {
        len = l;
        br = b;
    }

    rectangle(rectangle &r)   // copy const
    {
        len = r.len;
        br = r.br;
    }

    int area()
    {
        return len *br;
    }
};

int main()
{
    rectangle r1(10,5);
    rectangle r2(r1);
    cout<<"area is \t "<<r2.area();

}