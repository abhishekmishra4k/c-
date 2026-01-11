#include<iostream>

using namespace std;

class student 
{
    int roll,math,phy,chem;
    string name;

    public:

    student(int r ,string n, int p,int c ,int m);
    int total();
    string grade();
    
};






int main()
{
    int rno;
    string name;

    int p,c,m;
    cout<<"enter roll no of the student :\n";
    cin>>rno;

    cin.ignore();   // ✅ clear newline from buffer


    cout<<"enter name of the student :\n";
    getline(cin,name);

    cout<<"enter marks of the student :\n";
    cin>>p>>c>>m;



    



    

    


   



    student s(rno,name,p,c,m);

    cout<<"total of " <<name<< " is : "<<s.total()<<endl;

    cout<<"grade of " <<name<< " is : "<<s.grade();




    return 0;
}



student::student(int r, string n, int p, int c, int m)
{
    roll = r;
    name = n;
    phy = p;
    chem = c;
    math = m;
}


int student::total()
{
    return (math+phy+chem);
}

string student::grade()
{
    float per = ((math + phy + chem) / 300.0) * 100;

    if (per >= 90) return "A+";
    else if (per >= 80) return "A";
    else if (per >= 70) return "B+";
    else if (per >= 60) return "B";
    else if (per >= 50) return "C";
    else if (per >= 40) return "D";
    else return "F";
}




