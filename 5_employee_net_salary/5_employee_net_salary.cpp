#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <iomanip>
using namespace std;

class Employee {
    int emp_no;
    string emp_name;
    double basic, da, it, net_salary;

public:
    void read() {
        cout << "\nEnter Employee Number: ";
        cin >> emp_no;

        cout << "Enter Employee Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, emp_name);

        cout << "Enter Basic Salary: ";
        cin >> basic;
    }

    void calculate() {
        da = 0.52 * basic;
        double gross = basic + da;
        it = 0.30 * gross;
        net_salary = gross - it;
    }

    void display() const {
        cout << "\nEmployee Number: " << emp_no;
        cout << "\nEmployee Name: " << emp_name;
        cout << "\nBasic: " << basic;
        cout << "\nDA: " << da;
        cout << "\nIT: " << it;
        cout << "\nNet Salary: " << net_salary << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of employees: ";
    cin >> n;

    if (n <= 0) {
        cout << "Number of employees must be greater than zero.\n";
        return 0;
    }

    vector<Employee> e(n);

    for (int i = 0; i < n; i++) {
        e[i].read();
        e[i].calculate();
    }

    cout << "\n--- Employee Details ---\n";
    cout << fixed << setprecision(2);

    for (int i = 0; i < n; i++) {
        e[i].display();
    }

    return 0;
}
