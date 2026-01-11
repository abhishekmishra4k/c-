#include<iostream>
using namespace std;

class employee
{
    int eid;
    string name;

    public:
    employee(int ,string);
    int getemployeeid();
    string getname();

};

employee::employee(int e,string n)
{
    eid = e;
    name = n;

}

int employee::getemployeeid()
{
    return eid;
}

string employee::getname()
{
    return name;
}

class fulltime:public employee
{
    int salary;

    public:

    fulltime(string n,int sal,int e):employee(e,n)
    {
        salary = sal;

    }

    int getsal()
    {
        return salary;
    }

    

    

};


class partime:public employee
{
    int salary;

    public:

    partime(string n,int sal,int e):employee(e,n)
    {
        salary = sal;

    }

    int getsal()
    {
        return salary;
    }

    

    

};


int main()
{
string name1, name2;
    int id1, id2, sal1, sal2;

    cout << "Enter Full Time Employee ID: ";
    cin >> id1;
    cin.ignore();                 // to clear enter key for getline
    cout << "Enter Full Time Employee Name: ";
    getline(cin, name1);
    cout << "Enter Full Time Employee Salary: ";
    cin >> sal1;

    cout << "\nEnter Part Time Employee ID: ";
    cin >> id2;
    cin.ignore();
    cout << "Enter Part Time Employee Name: ";
    getline(cin, name2);
    cout << "Enter Part Time Employee Salary: ";
    cin >> sal2;

    fulltime a(name1, sal1, id1);
    partime  b(name2, sal2, id2);

    
    cout << "---------------- Employee Details ----------------\n";

cout << "Full Time Employee:\n";
cout << "ID     : " << a.getemployeeid() << "\n";
cout << "Name   : " << a.getname() << "\n";
cout << "Salary : " << a.getsal() << "\n\n";

cout << "Part Time Employee:\n";
cout << "ID     : " << b.getemployeeid() << "\n";
cout << "Name   : " << b.getname() << "\n";
cout << "Salary : " << b.getsal() << "\n";

cout << "--------------------------------------------------\n";


    return 0;
}