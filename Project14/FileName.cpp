#include <iostream>
#include <string>
using namespace std;

class Human
{
protected:
    string name;
    int age;
public:
    Human() { age = 0; }
    Human(string n, int a)
    {
        name = n;
        age = a;
    }
    void Print()
    {
        cout << "Name: " << name << "\tAge: " << age << endl;
    }
};

class Student : public Human
{
    int year;
    double Average;
public:
    Student() {}

    Student(string n, int a, int y, double Av)
        : Human(n, a)
    {
        year = y;
        Average = Av;
    }

    void Print()
    {
        Human::Print();
        cout << "Year: " << year << "\tAverage: " << Average << endl;
    }
};

class Teacher : public Human
{
    int experience;
    int timespent;
    double Average;
public:
    Teacher() {}

    Teacher(string n, int a, double Av, int exp, int tsp)
        : Human(n, a)
    {
        Average = Av;
        experience = exp;
        timespent = tsp;
    }

    void Print()
    {
        Human::Print();
        cout << "Experience: " << experience
            << "\tTime spent: " << timespent
            << "\tAverage: " << Average << endl;
    }
};

int main()
{
    Student obj1("Ivan", 20, 2, 4.5);
    obj1.Print();

    cout << "------------------------" << endl;

    Teacher t1("Petro", 45, 4.9, 22, 18000);
    t1.Print();
