#include <iostream>
#include <climits>
#include <cfloat>
using namespace std;

int main() {
    char gender = 'F';
    bool isMarried = true;
    unsigned int numSons = 2;
    int yearOfAppointment = 2009;
    long salary = 1500000;
    float height = 79.48;
    float gpa = 4.69;
    long salaryDrawn = 12047235;
    unsigned long balanceTill = 995324987;

    cout << "The Gender is : " << gender << endl;
    cout << "Is she married? : " << isMarried << endl;
    cout << "Number of sons she has : " << numSons << endl;
    cout << "Year of her appointment : " << yearOfAppointment << endl;
    cout << "Salary for a year : " << salary << endl;
    cout << "Height is : " << height << endl;
    cout << "GPA is : " << gpa << endl;
    cout << "Salary drawn upto : " << salaryDrawn << endl;
    cout << "Balance till : " << balanceTill << endl;

    return 0;
}
