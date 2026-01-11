#include<iostream>

using namespace std;

class complex
{  
    int real,imag;
public:

    complex(int r = 0, int i = 0);   // default args here only

    friend complex operator+ (complex,complex );

    void display();   // ✅ simple display function

    

    
    



};

int main()
{
    complex c1(5,3);
    complex c2(10,5);

    complex c3;

    c3 = c1 + c2;
    c3.display();

    
    

        
}


complex::complex(int r,int i)
    {
        real= r;
        imag=i;
    }


   complex operator+(complex x,complex y)
{
    complex temp;
    temp.real = x.real +y.real;
    temp.imag = x.imag +y.imag;
    return temp;
}

void complex::display()
{
    cout << real << " + " << imag << "i" << endl;
}