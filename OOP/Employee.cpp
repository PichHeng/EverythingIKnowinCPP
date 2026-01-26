// #include <iostream>
// #include <iomanip>
// #include <string>
// using namespace std;

// // Declere class
// class Employee{
//     private:
//         int id,work_hour;
//         string employee_name,position,branh;
//         char employee_gender;
//     public:

//         void INPUT(){
//             cout<<"Employee ID    :";cin>>id;
//             cin.ignore();
//             cout<<"Enmployee NAME :";getline(cin, employee_name);
//             cout<<"Empoyee GENDER :";cin>>employee_gender;
//             cout<<"Employee POSITION :";cin>>position;
//             cin.ignore();
//             cout<<"Employee Work Branh :";getline(cin, branh);
//             cout<<"Employee Work Hour :";cin>>work_hour;
//         }

//         void HEADER(){
//             cout<<setw(21)<<"ID"<<setw(21)<<"NAME"<<setw(21)<<"GENDER"<<setw(21)<<"POSITION"<<setw(21)<<"BRANH"<<setw(21)<<"W-HOUR"<<endl;
//         }
//         void DISPLAY(){
//             cout<<setw(21)<<id<<setw(21)<<employee_name<<setw(21)<<employee_gender<<setw(21)<<position<<setw(21)<<branh<<setw(21)<<work_hour<<endl;
//         }

//         void MENU(){
//             cout<<"1.INPUT"<<endl;
//             cout<<"2.DISPLAY"<<endl;
//             cout<<"3.SEARCH"<<endl;
//             cout<<"4.UPDATE"<<endl;
//             cout<<"5.Kick Out"<<endl;
//             cout<<"6.Exit(0)"<<endl;
//         }
// }employeeInformation;

// int main(){
//     int op;
//     int n;

//     do{
//         employeeInformation.MENU();
//         cout<<"Select One to process :";cin>>op;
//         switch(op){
//             case 1:{
//                 cout << "How many Employee you want to hire ? :";
//                 for(int i = 0; i < n; i++){
//                     employeeInformation.INPUT();
//                 }
//             }break;
//             case 2:{}break;
//             case 3:{}break;
//             case 4:{}break;
//             case 5:{}break;
//             case 6:{}break;
//         }

//     }while(op!=0);

//     return 0;
// }

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Employee
{
private:
    int id, work_hour;
    string name, position, branch;
    char gender;

public:
    void input()
    {
        cout << "Employee ID      : ";
        cin >> id;
        cin.ignore();

        cout << "Employee Name    : ";
        getline(cin, name);

        cout << "Employee Gender  : ";
        cin >> gender;
        cin.ignore();

        cout << "Employee Position: ";
        getline(cin, position);

        cout << "Employee Branch  : ";
        getline(cin, branch);

        cout << "Work Hours       : ";
        cin >> work_hour;
    }

    void display()
    {
        cout << setw(8) << id
             << setw(15) << name
             << setw(10) << gender
             << setw(15) << position
             << setw(15) << branch
             << setw(10) << work_hour << endl;
    }

    int getID()
    {
        return id;
    }
};

void header()
{
    cout << setw(8) << "ID"
         << setw(15) << "NAME"
         << setw(10) << "GENDER"
         << setw(15) << "POSITION"
         << setw(15) << "BRANCH"
         << setw(10) << "HOUR" << endl;
    cout << "--------------------------------------------------------------------------\n";
}

int main()
{
    Employee emp[100];
    int n = 0;
    int choice;

    do
    {
        cout << "\n===== EMPLOYEE MANAGEMENT =====\n";
        cout << "1. INPUT\n";
        cout << "2. DISPLAY\n";
        cout << "3. SEARCH\n";
        cout << "4. UPDATE\n";
        cout << "5. DELETE\n";
        cout << "0. EXIT\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
        {
            int add;
            cout << "How many employees? ";
            cin >> add;

            for (int i = 0; i < add; i++)
            {
                cout << "\nEmployee #" << n + 1 << endl;
                emp[n].input();
                n++;
            }
            break;
        }

        case 2:
        {
            if (n == 0)
            {
                cout << "No employee data.\n";
                break;
            }
            header();
            for (int i = 0; i < n; i++)
            {
                emp[i].display();
            }
            break;
        }

        case 3:
        {
            int searchID;
            cout << "Enter ID to search: ";
            cin >> searchID;

            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (emp[i].getID() == searchID)
                {
                    header();
                    emp[i].display();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Employee not found!\n";
            break;
        }

        case 4:
        {
            int updateID;
            cout << "Enter ID to update: ";
            cin >> updateID;

            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (emp[i].getID() == updateID)
                {
                    cout << "Enter new data:\n";
                    emp[i].input();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Employee not found!\n";
            break;
        }

        case 5:
        {
            int deleteID;
            cout << "Enter ID to delete: ";
            cin >> deleteID;

            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (emp[i].getID() == deleteID)
                {
                    for (int j = i; j < n - 1; j++)
                    {
                        emp[j] = emp[j + 1];
                    }
                    n--;
                    found = true;
                    cout << "Employee deleted successfully.\n";
                    break;
                }
            }
            if (!found)
                cout << "Employee not found!\n";
            break;
        }
        }
    } while (choice != 0);

    return 0;
}
