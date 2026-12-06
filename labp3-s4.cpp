#include <iostream>
#include <string>
using namespace std;

class UniversityMember
{
protected:
    string name;
    string universityId;

public:
    UniversityMember(string n, string id) : name(n), universityId(id)
    {
        cout << "[Constructor] UniversityMember (" << name << ", " << universityId
             << ") @ " << this << endl;
    }

    virtual void displayDetails()
    {
        cout << "University Member: " << name << " | ID: " << universityId << endl;
    }

    virtual ~UniversityMember()
    {
        cout << "[Destructor]  UniversityMember (" << name << ")"<<endl;
    }
};

class ResearchStudent : virtual public UniversityMember
{
protected:
    string thesisTopic;

public:
    // Note: UniversityMember(...) here is only used if ResearchStudent is instantiated directly
    ResearchStudent(string n, string id, string topic)
        : UniversityMember(n, id), thesisTopic(topic)
    {
        cout << "[Constructor] ResearchStudent (Thesis: " << thesisTopic << ")"<<endl;
    }

    void displayDetails() override
    {
        cout << "Research Student: " << name << " | ID: " << universityId << " | Thesis: " << thesisTopic << endl;
    }

    ~ResearchStudent() override
    {
        cout << "[Destructor]  ResearchStudent"<<endl;
    }
};

class FacultySupervisor : virtual public UniversityMember
{
protected:
    string labName;

public:
    FacultySupervisor(string n, string id, string lab): UniversityMember(n, id), labName(lab)
    {
        cout << "[Constructor] FacultySupervisor (Lab: " << labName << ")"<<endl;
    }

    void displayDetails() override
    {
        cout << "Faculty Supervisor: " << name << " | ID: " << universityId<< " | Lab: " << labName << endl;
    }

    ~FacultySupervisor() override
    {
        cout << "[Destructor]  FacultySupervisor"<<endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor
{
private:
    string projectTitle;

public:
    // Most-derived class initializes UniversityMember directly
    ProjectCoordinator(string n, string id, string topic, string lab, string project)
        : UniversityMember(n, id),ResearchStudent(n, id, topic),FacultySupervisor(n, id, lab),projectTitle(project)
    {
        cout << "[Constructor] ProjectCoordinator (Project: " << projectTitle << ")"<<endl;
    }

    void displayDetails() override
    {
        cout << "Project Coordinator: " << name << " | ID: " << universityId<< " | Project: " << projectTitle<< " | Thesis: " << thesisTopic<< " | Lab: " << labName <<endl;
    }

    ~ProjectCoordinator() override
    {
        cout << "[Destructor]  ProjectCoordinator"<<endl;
    }
};

int main()
{
    cout << "--- Creating ProjectCoordinator ---\n";
    ProjectCoordinator coord("Dr. Nabila Hasan","U-2026-88","Distributed Edge AI","Systems & AI Lab","Smart Campus Telemetry");

    cout << "--- Dynamic Binding via UniversityMember* ---"<<endl;
    ResearchStudent student("Rafiul Islam", "S-2024-12", "Graph Neural Networks");
    FacultySupervisor faculty("Prof. Mahmudul Karim", "F-2015-04", "Robotics Lab");

    UniversityMember* members[3] = { &student, &faculty, &coord };
    for (int i = 0; i < 3; ++i)
    {
        members[i]->displayDetails();
    }

    cout << "--- Destructor Order (Reverse of Construction) ---"<<endl;
    return 0;
}
