#include<iostream>

using namespace std;

class rational
{
    int p,q;

    public:

    rational(int p=1,int q=1);

    friend rational operator+(rational ,rational );

    friend ostream & operator<<(ostream &out ,rational &r);
    

    
};


int main()
{
    rational r1(3,4);
    rational r2(2,5);
    rational r3;
    r3 = r1+r2;
    cout<<"sum of "<<r1<<" + "<<r2<<" = "<<r3;


    return 0;
}

rational::rational(int pe,int qq)
{
  p=pe;
  q=qq;

}

 rational operator+(rational r1 ,rational r2)
{
    rational temp;
    
    temp.p = r1.p * r2.q + r2.p * r1.q;
    temp.q = r1.q * r2.q;
    return temp;

}

  ostream & operator<<(ostream &out ,rational &r)
  {
    out<<r.p<<"/"<<r.q;
    return out;
  }
