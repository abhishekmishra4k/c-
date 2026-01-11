#include<iostream>

using namespace std;

class complex
{  
    int real,imag;
public:

    complex(int r = 0, int i = 0);   // default args here only

    friend ostream & operator<< (ostream &out,complex &c);

   

    

    
    



};

int main()
{
    complex c1(5,3);
    cout<<c1;
    
    

    
    

        
}


complex::complex(int r,int i)
    {
        real= r;
        imag=i;
    }

   ostream & operator<< (ostream &out,complex &c)   // overlaoding cout 
  {
    out << c.real << " + " << c.imag << "i" << endl;
    return out;
}

  