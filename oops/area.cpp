#include<iostream>
using namespace std;

class triangle
{
    public:
    float b, h;

   



    float area()
    {
        return 0.5 *(b*h);
    }
   




};

int main()
{
    triangle *t1 = new triangle;
     cout<<" enter l and b\n";
     cin>>t1->b>>t1->h;
     cout<<"area of triangle is \n"<<t1->area();
    


    return 0;
}