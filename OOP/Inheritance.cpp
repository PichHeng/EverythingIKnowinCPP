#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ===== BASE CLASS =====
class Person
{
protected:
    int id;
    string name;
    char gender;

public:
    void inputPerson()
    {
        cout << "ID     : ";
        cin >> id;
        cin.ignore();

        cout << "Name   : ";
        getline(cin, name);

        cout << "Gender : ";
        cin >> gender;
        cin.ignore();
    }

    void displayPerson() const
    {
        cout << setw(8) << id
             << setw(15) << name
             << setw(8) << gender;
    }

    int getID() const
    {
        return id;
    }
};

// ===== DERIVED CLASS: EMPLOYEE =====
class Employee : public Person
{
private:
    string position, branch;
    int workHour;

public:
    void inputEmployee()
    {
        inputPerson(); // call base class input

        cout << "Position   : ";
        getline(cin, position);

        cout << "Branch     : ";
        getline(cin, branch);

        cout << "Work Hours : ";
        cin >> workHour;
    }

    void displayEmployee() const
    {
        displayPerson(); // call base class display

        cout << setw(15) << position
             << setw(15) << branch
             << setw(10) << workHour << endl;
    }
};

// ===== DERIVED CLASS: STUDENT =====
class Student : public Person
{
private:
    string major;
    int year;
    float gpa;

public:
    void inputStudent()
    {
        inputPerson(); // reuse Person input

        cout << "Major : ";
        getline(cin, major);

        cout << "Year  : ";
        cin >> year;

        cout << "GPA   : ";
        cin >> gpa;
    }

    void displayStudent() const
    {
        displayPerson(); // reuse Person display

        cout << setw(15) << major
             << setw(10) << year
             << setw(8) << gpa << endl;
    }
};

// ===== HEADERS =====
void employeeHeader()
{
    cout << setw(8) << "ID"
         << setw(15) << "NAME"
         << setw(8) << "G"
         << setw(15) << "POSITION"
         << setw(15) << "BRANCH"
         << setw(10) << "HOURS" << endl;
    cout << "--------------------------------------------------------------\n";
}

void studentHeader()
{
    cout << setw(8) << "ID"
         << setw(15) << "NAME"
         << setw(8) << "G"
         << setw(15) << "MAJOR"
         << setw(10) << "YEAR"
         << setw(8) << "GPA" << endl;
    cout << "----------------------------------------------------------\n";
}

// ===== MAIN =====
int main()
{
    Employee emp[10];
    Student stu[10];
    int empCount = 0, stuCount = 0;
    int choice;

    do
    {
        cout << "\n===== PERSON MANAGEMENT =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Add Student\n";
        cout << "3. Display Employees\n";
        cout << "4. Display Students\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            emp[empCount++].inputEmployee();
            break;

        case 2:
            stu[stuCount++].inputStudent();
            break;

        case 3:
            employeeHeader();
            for (int i = 0; i < empCount; i++)
                emp[i].displayEmployee();
            break;

        case 4:
            studentHeader();
            for (int i = 0; i < stuCount; i++)
                stu[i].displayStudent();
            break;
        }

    } while (choice != 0);

    return 0;
}
