#include<iostream>

using namespace std;

class complex
{  public:
    int real,imag;


    complex(int r = 0, int i = 0);   // default args here only

    complex operator+ (complex );

    
    



};

int main()
{
    complex c1(5,3);
    complex c2(10,5);

    complex c3;

    c3 = c1 + c2;

    
    cout << c3.real << " + " << c3.imag << "i" << endl;
    return 0;

        
}


complex::complex(int r,int i)
    {
        real= r;
        imag=i;
    }


  complex complex::operator+(complex x)
{
    complex temp;
    temp.real = real + x.real;
    temp.imag = imag +x.imag;
    return temp;
}