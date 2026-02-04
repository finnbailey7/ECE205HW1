#include <iostream>
using namespace std;

int main() {
    float balance;
    float interest;
    float principal;
    float total_interest;
    float total_paid;
    int month;
    balance = 1000.0;
    month = 0;
    total_interest = 0.0;
    total_paid = 0.0;
    
    cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(2);
    cout << "Month #  Interest  Principal  Balance  Total Interest  Total Paid\n";
    
    while (balance > 0){
       
        interest = 0.015*balance;
        principal = 50-interest;
        balance = balance-principal;
        total_interest = total_interest+interest;
        total_paid = total_paid+50;
        month = month+1;
        if (balance < 0){
        total_paid = total_paid+balance-interest;
        balance = 0.0;
        }
        cout << "\t  "<<month<<"  $"<<interest<<"\t   $"<<principal<<"\t  $"<<balance<<"\t$"<<total_interest<<"\t       $"<<total_paid<<"\n";
    }
    

    return 0;
}