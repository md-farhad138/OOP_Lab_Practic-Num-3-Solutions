#include<bits/stdc++.h>
using namespace std;
class Person
{
protected:
    int id;
    string name;
public:
    Person(int id,string name):id(id),name(name) {}
    virtual ~Person()= default;
    virtual void displayInfo()
    {
        cout<<"ID"<<id<<" "<<"Name: "<<name<<endl;
    }

};
class Student:public Person
{
protected:
    string major;
public:
    Student(int id,string name,string major):Person(id,name),major(major) {}
    void displayInfo()override
    {
        cout<<"Student Information"<<endl;
        cout<<"ID:"<<id<<" "<<"Name:"<<name<<endl;
        cout<<"Major"<<major<<endl;
    }
};
class Employee:public Person
{
protected:
    string department;
public:
    Employee(int id,string name,string department):Person(id,name),department(department) {}

    void displayInfo()override
    {
        cout<<"Employee Information"<<endl;
        cout<<"ID:"<<id<<" "<<"Name:"<<name<<endl;
        cout<<"Department:"<<department<<endl;
    }
};
class ReserchAssistant:public Student,public Employee
{
public:
    ReserchAssistant(int id,string name,string major,string department):Student(id,name,major),Employee(id,name,department) {}

};
int main()
{
    ReserchAssistant ra(101,"Rahim","Computer Science","CSE LAb");
    ra.Student::displayInfo();
    ra.Employee::displayInfo();
    return 0;
}
