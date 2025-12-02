#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

// Employee structure to store employee data
struct employee
{
    int eno;
    string name;
    string job;
    float salary;
    float bonus;
    float total_salary;
};

// Function to read employees data
void get_data(employee arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter employee number, employee name and job for employee " << i + 1 << endl;
        cin >> arr[i].eno >> arr[i].name >> arr[i].job;

        if (arr[i].job == "Manager")
            arr[i].salary = 5000;
        else if (arr[i].job == "Engineer")
            arr[i].salary = 3000;
        else if (arr[i].job == "Clerk")
            arr[i].salary = 2000;
        else
            arr[i].salary = 1000;

        // في الأول خلي البونص بصفر
        arr[i].bonus = 0;
        arr[i].total_salary = arr[i].salary; // مؤقتًا = المرتب بس
    }
}

// Function to calculate bonus for one employee
void set_bonus(employee &e, float percent)
{
    e.bonus = e.salary * percent;
    e.total_salary = e.salary + e.bonus;
}

// Function to print all employees
void print(employee arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Employee Number = " << arr[i].eno << endl;
        cout << "Employee Name = " << arr[i].name << endl;
        cout << "Employee job = " << arr[i].job << endl;
        cout << "Employee salary = " << arr[i].salary << endl;
        cout << "Employee bonus = " << arr[i].bonus << endl;
        cout << "Employee total_salary = " << arr[i].total_salary << endl;
        cout << "**********************************************" << endl;
    }
}

int main()
{
    int size;
    string s;

    cout << "Do you want to register employees? ";
    cin >> s;

    if (s == "yes")
    {
        cout << "Welcome to Employee Registration System" << endl;
    }
    else
    {
        cout << "Exiting the program." << endl;
        return 0;
    }

    cout << "Enter number of employees to register: ";
    cin >> size;
 
    employee emps[size];
    //std::vector<employee> emps(size);

    get_data(emps, size);

    // بدل موظف واحد بس، نطبّق bonus على كل الموظفين بنفس النسبة
    float percent;
    cout << "Enter bonus percent (e.g. 0.10 for 10%): ";
    cin >> percent;

    for (int i = 0; i < size; i++)
    {
        set_bonus(emps[i], percent);
    }

    // نطبع حسب size مش رقم ثابت
    print(emps, size);

    return 0;
}
