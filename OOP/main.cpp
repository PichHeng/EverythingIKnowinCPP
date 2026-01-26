#include <iostream>
#include <iomanip>
#include <string> // include this to get space with string name
using namespace std;

class Person{
    // Private Elements
    private:
        // Data type and variable
        int id,age;
        string name;
        char gender;
    // Public method
    public:
        // User Input function.
        void INPUT(){
            cout<<"Enter your NAME   :";getline(cin, name); // use getline to get space name like this (Max Queen)
            cout<<"Enter your ID     :";cin>>id;
            cout<<"Enter your AGE    :";cin>>age;
            cout<<"Enter your Gender (M for Male |<=>| F for Felmale):";cin>>gender;
        }
        // Display Header funciton
        void HEADER(){
            cout<<setw(12)<<"NAME"<<setw(12)<<"ID"<<setw(12)<<"AGE"<<setw(12)<<"GENDER"<<endl; // setw() use to space between
        }

        // Display function
        void DISPLAY(){
            cout<<setw(12)<<name<<setw(12)<<id<<setw(12)<<setw(12)<<age<<setw(12)<<gender<<endl;
        }
}person;
int main(){

    cout<<"Enter your Infomation"<<endl;
    person.INPUT();
    cout<<"Your Information :"<<endl;
    person.HEADER();
    person.DISPLAY();

    return 0;
}