#include "employee.h"
// Base class implementations
employee::employee(int i, string n)
{
    id = i;
    name = n;
}
void employee::display()
{
    cout << "Employee ID is: " << id << endl;
    cout << "Employee Name is: " << name << endl;
    cout << "Employee Type: " << get_type() << endl;
    cout << "Employee Salary: " << calculate_salary() << endl;
    cout << "...................."<<endl;
}
// Full-Time implementations
fulltime::fulltime(int i, string n, double ms) : employee(i, n)
{
    monthly_salary = ms;
}
double fulltime::calculate_salary()
{
    return monthly_salary;
}
string fulltime::get_type()
{
    return "FULL TIME";
}
parttime::parttime(int i, string n, double h, double hr) : employee(i, n)
{
    hour = h;
    hour_rate = hr;
}
double parttime::calculate_salary()
{
    return hour * hour_rate;
}
string parttime::get_type()
{
    return "PART TIME";
}
commission::commission(int i, string n, double bs, double s) : employee(i, n)
{
    base_salary = bs;
    sale = s;
}
double commission::calculate_salary()
{
    return base_salary + (sale * 0.10);
}
string commission::get_type()
{
    return "COMMISSION";
}