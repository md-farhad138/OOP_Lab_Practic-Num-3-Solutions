#include <iostream>
#include <string>
using namespace std;

class HospitalMember
{
protected:
    string name;
    int id;

public:
    HospitalMember(string n, int i) : name(n), id(i) {}

    virtual void displayRole()
    {
        cout << "Hospital member: " << name << " | ID: " << id << endl;
    }

    virtual ~HospitalMember() = default;
};

class Doctor : virtual public HospitalMember
{
protected:
    string specialization;

public:
    Doctor(string n, int i, string spec)
        : HospitalMember(n, i), specialization(spec) {}

    void displayRole() override
    {
        cout << "Doctor[" << specialization << "]: " << name<< " | ID: " << id << endl;
    }
};

class AdministrativeOfficer : virtual public HospitalMember
{
protected:
    string department;

public:
    AdministrativeOfficer(string n, int i, string dept): HospitalMember(n, i), department(dept) {}

    void displayRole() override
    {
        cout << "Administrative Officer[" << department << "]: " << name<< " | ID: " << id << endl;
    }
};

class MedicalDirector : public Doctor, public AdministrativeOfficer
{
public:
    MedicalDirector(string n, int i, string spec, string dept): HospitalMember(n, i),Doctor(n, i, spec),AdministrativeOfficer(n, i, dept) {}

    void displayRole() override
    {
        cout << "Medical Director[" << specialization << " | " << department<< "]: " << name << " | ID: " << id << endl;
    }
};

int main()
{
    Doctor doc("Dr. Ayesha Rahman", 101, "Cardiology");
    AdministrativeOfficer admin("Tariq Mahmud", 102, "Operations");
    MedicalDirector director("Dr. Farhan Kabir", 103, "Neurology", "Executive Board");

    // Dynamic binding through base-class pointers
    HospitalMember* staff[3] = { &doc, &admin, &director };

    cout << "--- Dynamic Binding via HospitalMember* ---" << endl;
    for (int i = 0; i < 3; ++i)
    {
        staff[i]->displayRole();
    }

    return 0;
}
