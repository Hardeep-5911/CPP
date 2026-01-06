#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
struct Employee{
    string name, dept;
    int id;
    double salary;
};

void display(Employee e[],int count){
    for(int i = 0 ; i< count ; i++){
        cout<<"Id: "<<e[i].id<<"\nName: "<<e[i].name<<"\nDepartment: "<<e[i].dept<<"\nsalary: "<<fixed<<setprecision(0)<<e[i].salary<<endl;
    }
}

void highestsalary(Employee e[],int count){
    double max = e[0].salary;
    for(int i =0 ; i<count ;i++){
        if(max<e[i].salary){
            max = e[i].salary;
        }
    }
    for(int i =0 ; i< count ;i++){
        if(max == e[i].salary){
            cout<<"Employee id "<<e[i].id<<" have highest salary "<<fixed<<setprecision(0)<<e[i].salary<<endl;
        }
    }
}

int main(){
    int n;
    cout<<"Enter number of employees: ";
    cin>>n;

    Employee e[n];
    cin.ignore();
    for(int i = 0 ; i< n ; i++){
        cout<<"Enter Name: ";
        getline(cin,e[i].name);
        cout<<"Enter ID: ";
        cin>>e[i].id;
        cout<<"Enter Department: ";
        cin.ignore();
        getline(cin,e[i].dept);
        cout<<"Enter Salary: ";
        cin>>e[i].salary;
        cin.ignore();
    }

    display(e,n);
    highestsalary(e,n);
}