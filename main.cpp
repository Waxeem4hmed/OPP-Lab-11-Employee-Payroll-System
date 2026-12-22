#include <iostream>
#include "employee.h"
using namespace std;

int main()
{
    fulltime e1(101, "zain", 1000);
    parttime e2(102, "ali", 40, 500);
    commission e3(103, "waseem", 50000, 5000);

    employee *employees[3];
    employees[0] = &e1;
    employees[1] = &e2;
    employees[2] = &e3;

    double totalpayroll = 0;
    for (int i = 0; i < 3; i++)
    {
        employees[i]->display();
        totalpayroll += employees[i]->calculate_salary();
    }
    cout << ".....TOTAL PAYROLL...." << endl;
    cout << "TOTAL PAYROLL OF EMPLOYEES: " << totalpayroll << endl;
    
    return 0;
}