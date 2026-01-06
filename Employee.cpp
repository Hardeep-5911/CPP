#include<iostream>
#include<string>
using namespace std;

struct Employee{
    string name, dept;
    int id;
    double salary;
};

void addEmployee(Employee e[] ,int &count){
    cin.ignore();
    cout<<"Enter Name: ";
    getline(cin, e[count].name);
    cout<<"Enter Id: ";
    cin>>e[count].id;
    cin.ignore();
    cout<<"Enter Department: ";
    getline(cin,e[count].dept);
    cout<<"Enter Salary: ";
    cin>>e[count].salary;
    count++;
    cout<<"Employee added successfully"<<endl;

    }


void displayEmployee(Employee e[],int count){
    if(count == 0 ){
        cout<<"No Employee Found"<<endl;
        return ;
    }
    for(int i = 0 ; i< count ; i++){
        cout<<"ID: "<<e[i].id<<"\nName: "<<e[i].name<<"\nDepartment: "<<e[i].dept<<"\nSalary: "<<e[i].salary<<endl;
    }
}

void searchEmployee(Employee e[],int count){
    if(count == 0 ){
        cout<<"No Employee Found";
        return  ;
    }
    int searchid;
    cout<<"Enter ID: ";
    cin>>searchid;
    for(int i = 0 ; i< count ; i++){
        if(searchid == e[i].id){
            cout<< "Employee Found";
            return ;
        }
    }
    cout<<"No Employee Found"<<endl;
}

void updateEmployeeSalary(Employee e[],int count){
    if(count == 0 ){
        cout<<"No Employee Found";
        return ;
    }
    int n;
    cout<<"Enter Id: ";
    cin>>n;
    for(int i = 0 ; i < count ; i++){
        if(n == e[i].id){
            cout<<"Enter Salary: ";
            cin>>e[i].salary;
            return  ;
        }
    }
    cout<<"No Employee Found"<<endl;
}

void deleteEmployee(Employee e[],int &count){
    if(count == 0 ){
        cout<<"No Emplyee Found"<<endl;
        return ;
    }
    int n ;
    cout<<"Enter Id: ";
    cin>>n;
    for(int i = 0 ; i< count ; i++){
        if(n == e[i].id){
            for (int j = i; j < count - 1; j++) {
                e[j] = e[j + 1];
            }
            count--;
            cout<<"Employee Deleted Successfully!"<<endl;
            return ;
        }
    }
}

int main(){
    int count = 0;
    Employee e[100];
    while(true){
    cout<<"1. Add Employees\n2. Display Employess\n3. Update Employee Salary\n4. Delete an Employee"<<endl;
    int choice;
    cout<<"Enter Choice: ";
    cin>>choice;

    switch(choice){
        case 1: 
        addEmployee(e, count);
        break;
        case 2:
        displayEmployee(e, count);
        break;
        case 3:
        updateEmployeeSalary(e, count);
        break;
        case 4:
        deleteEmployee(e, count);
        break;
    }
    }
}