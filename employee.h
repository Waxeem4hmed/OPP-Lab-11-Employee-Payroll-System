#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>
using namespace std;
class employee
{
protected:
    int id{};
    string name{};
public:
    employee(int i, string n);
    virtual double calculate_salary() = 0;
    virtual string get_type() = 0;
    void display();
    virtual ~employee() {}
};
class fulltime : public employee
{
private:
    double monthly_salary{};
public:
    fulltime(int i, string n, double ms);
    double calculate_salary() override;
    string get_type() override;
};
class parttime : public employee
{
private:
    double hour{};
    double hour_rate{};
public:
    parttime(int i, string n, double h, double hr);
    double calculate_salary() override;
    string get_type() override;
};
class commission : public employee
{
private:
    double base_salary{};
    double sale{};
public:
    commission(int i, string n, double bs, double s);
    double calculate_salary() override;
    string get_type() override;
};