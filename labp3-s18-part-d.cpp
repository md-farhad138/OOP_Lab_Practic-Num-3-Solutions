#include <iostream>
#include <string>

using namespace std;

template <typename T>
void displayValue(const T& val)
{
    cout << val << endl;
}

class Person
{
protected:
    string name;
    int id;

public:
    Person(string personName, int personId) : name(move(personName)), id(personId) {}

    virtual ~Person() = default;

    virtual void displayRole()
    {
        cout << "Person [" << id << "]: " << name << " - General University Member" << endl;
    }
};

class AcademicStaff : virtual public Person
{
protected:
    string department;

public:
    AcademicStaff(string personName, int personId, string dept)
        : Person(move(personName), personId), department(move(dept)) {}

    void displayRole() override
    {
        cout << "AcademicStaff [" << id << "]: " << name
             << " - Teaches & researches in " << department << endl;
    }
};

class AdministrativeStaff : virtual public Person
{
protected:
    string office;

public:
    AdministrativeStaff(string personName, int personId, string officeName): Person(move(personName), personId), office(move(officeName)) {}

    void displayRole() override
    {
        cout << "AdministrativeStaff [" << id << "]: " << name << " - Manages operations in " << office << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff
{
public:
    DepartmentHead(string personName, int personId, string dept, string officeName): Person(move(personName), personId),AcademicStaff(personName, personId, move(dept)),AdministrativeStaff(personName, personId, move(officeName)) {}

    void displayRole() override
    {
        cout << "DepartmentHead [" << id << "]: " << name << " - Leads " << department << " & oversees " << office << endl;
    }
};

int main()
{
    AcademicStaff prof("Dr. Rahman", 101, "Computer Science");
    AdministrativeStaff admin("Farhana Akter", 202, "Registrar Office");
    DepartmentHead head("Dr. Karim", 301, "Computer Science", "CSE Dean Office");

    // Dynamic binding through base-class (Person*) pointers
    Person* staffPtrs[3] = { &prof, &admin, &head };

    cout << "--- Roles via Base-Class Pointers ---" << endl;
    for (int i = 0; i < 3; ++i)
    {
        staffPtrs[i]->displayRole();
    }

    cout << "\n--- Generic displayValue() Template ---" << endl;
    cout << "Department Code: ";
    displayValue(string("CSE-401"));
    cout << "Credit Hours: ";
    displayValue(3);
    cout << "Pass Threshold GPA: ";
    displayValue(2.5);

    return 0;
}
