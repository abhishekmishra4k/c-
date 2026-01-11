#include<iostream>
using namespace std;

class rectangle
{
    int length,breadth;

    public:

    rectangle(int l=0,int b=0);
    int getlen();
    int getbre();
    void setlen(int );
    void setbre(int );

    int area();
    int peri();
};


class cuboid:public rectangle
{
    int height;

    public:

     cuboid(int l=0,int b=0,int h=0);
     void setheight(int);
     int getheight();
     int volume();
    

};

rectangle::rectangle(int l,int b)
{
    length=l;
    breadth=b;

}

  int rectangle::getlen()
   { 

    return length;

   }


   int rectangle::getbre()
   { 

    return breadth;

   }


   void rectangle:: setlen(int l)
   {
    length = l;

   }
    

   void rectangle:: setbre(int b)
   {
    breadth = b;

   }

   int rectangle::area()
   {
       return length * breadth;
   }

   int rectangle::peri()
   {
       return 2 * (length + breadth);
   }

cuboid::cuboid(int l,int b,int h) : rectangle(l,b)   //call parent class param constructor
{
    height = h;
}


void cuboid::setheight(int h)
{

    height =h;

}

int cuboid::volume()
{
    return getlen() * getbre() *height;

}


int cuboid::getheight()
{
    return height;
}



int main()
{

    cuboid c(10,10,10);
    rectangle d(10,5);
    
   cout<<"volume is \t "<<c.volume();
      cout<<"area is \t "<<d.area();






    return 0;
}