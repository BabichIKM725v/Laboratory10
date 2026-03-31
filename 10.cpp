#include <iostream>

using namespace std;

struct Employee
{
    string Surname;
    int Id;
    int BirthMonth;
};

int main()
{
    const int EMPLOYEE_COUNT = 5;
    int Month;


    Employee employees[EMPLOYEE_COUNT] =
    {
        {"Petrov", 2, 12},
        {"Sydorov", 3, 5},
        {"Tkachenko", 4, 8},
        {"Kovalenko", 5, 10},
        { "Ivanov", 1, 5 }
    };

    for (int i = 0; i < EMPLOYEE_COUNT; i++)
    {
        cout << "Name: " << employees[i].Surname
            << ", ID: " << employees[i].Id
            << ", Month: " << employees[i].BirthMonth << endl;
    }

   
    cout << "Enter month: ";
    cin >> Month;

    for (int i = 0; i < EMPLOYEE_COUNT; i++)
    {
        if (employees[i].BirthMonth == Month)
        {
            cout << "Name: " << employees[i].Surname
                << ", ID: " << employees[i].Id
                << ", Month: " << employees[i].BirthMonth << endl;
        }
    }
}
