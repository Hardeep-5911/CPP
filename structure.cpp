#include<iostream>
using namespace std;

struct Student{
    char name[30];
    int roll_no;
    float marks;
};


Student getdata(){
    Student s ;
    cout<<"Enter name: "; 
    cin.getline(s.name, 30);

    cout<<"Enter roll_no: ";
    cin>>s.roll_no;
    cout<<"Enter marks: ";
    cin>>s.marks;

    return s ;
}

int main(){
    Student s1 =  getdata() ;
    cout<<"Name: "<<s1.name<<"\n"<<"Roll No: "<<s1.roll_no<<"\n"<<"Marks: "<<s1.marks<<"\n";
}