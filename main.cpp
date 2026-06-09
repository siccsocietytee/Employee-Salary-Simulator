#include <iostream>

using namespace std;

double annualSalary;
double monthlySalary;
int days;
string name;
string surname;
double bonus = 0;
double finalSalary;

void captureDetails()
{
    cout << "Enter the employee's name: " <<endl;
    cin >> name;
    cout << "Enter the employee's surname: "<<endl;
    cin >> surname;
    cout << "Enter the employee's monthly salary: " <<endl;
    cin >> monthlySalary;
    cout << "Enter the number of days in which the employee have clocked in: " <<endl;
    cin >> days;
}
void display()
{
    if (days >= 300)
    {
        cout << "You are entitled to a 10 % bonus "<<endl;
        annualSalary = monthlySalary * 12;
        cout << "Annual Salary (before bonus) R"<<annualSalary<<endl;
        bonus = annualSalary * 0.10;
        cout << "Your bonus is R"<<bonus<<endl;
        finalSalary = annualSalary + bonus;
        cout << "Final Salary R"<<finalSalary<<endl;
    }
    else if (days >= 200 && days <=250)
    {
         cout << "You are entitled to a 5 % bonus "<<endl;
        annualSalary = monthlySalary * 12;
        cout << "Annual Salary (before bonus) R"<<annualSalary<<endl;
        bonus = annualSalary * 0.05;
        cout << "Your bonus is R"<<bonus<<endl;
        finalSalary = annualSalary + bonus;
        cout << "Final Salary R"<<finalSalary<<endl;
    }
    else if (days<200)
    {
        cout << "NO BONUS"<<endl;
        annualSalary = monthlySalary * 12;
        cout << "Annual Salary (before bonus) R"<<annualSalary<<endl;
        cout << "Your bonus is R"<<bonus<<endl;
        finalSalary = annualSalary + bonus;
        cout << "Final Salary R"<<finalSalary<<endl;
    }
}
int main()
{
    captureDetails();
    display();
    return 0;
}
