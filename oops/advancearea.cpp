#include<iostream>
using namespace std;

class triangle
{
    
    float b, h;

   public:

   void setbreadth(float a)
   {
    if (a>=0.00)
    {
        b= a;

    }
    else
    {
        cout<<"invalid breadth\n";
    }
   }


    void setheight(float a)
   {
    if (a>=0.00)
    {
        h= a;

    }
    else
    {
        cout<<"invalid height\n";
    }
   }

   float getbreadth()
   {
    return b;
   }


   
   float getheight()
   {
    return h;
   }



    float area()
    {
        return 0.5 *(b*h);
    }
   




};

int main()
{
    char ch;
    int choice;
    triangle *t1 = new triangle;

    cout<<"ENTER 1.(SET breadth)\n 2.(SET height)\n 3.(GET BREADTH)\n 4.(GET HEIGHT)\n 5.(Calculate area)\n ";
    do
    {
        cin>>choice;
        switch (choice)
        {
        case 1:
           cout<<"enter breadth\n";
           int br;
           cin>>br;

          t1->setbreadth(br);
            break;

            case 2:
            cout<<"enter height\n";
           int he;
           cin>>he;

          t1->setheight(he);
            break;

            case 3:
             
            cout<<t1->getbreadth();
            break;


            case 4:
             
            cout<<t1->getheight();

            break;


            case 5:

            cout<<"area is = "<<t1->area()<<endl;
            break;



        
        default:
            break;
        }
        cout << "do u want to continue (y/n): \n";
        cin >> ch;

        

        
    } while (ch=='y');
    
    
    

delete t1;
    return 0;
}