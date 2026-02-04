#include <iostream>
using namespace std;

int main() {
    int hours;
    int dependents;
    float gross;
    float taxed;
    cout << "How many hours have you worked?\n";
    cin >> hours;
    cout << "How many dependents do you have?\n";
    cin >> dependents;
    
    if (hours > 40) {
        gross = 40*36.75+1.5*36.75*(hours-40);
    }
    else {
        gross = 36.75*hours;
    }  
    taxed = (1-0.06-0.15-0.04-0.01)*gross-20;
    if (dependents >= 2){
        taxed = taxed-40;
    }
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);
    cout << "Your weekly paycheck is $";
    cout << taxed << ".\n";
    return 0;