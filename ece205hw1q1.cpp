#include <iostream>
using namespace std;

int main ()
{
	int second;
	int minute;
	int hour;
	int second1;
	float hour1;
	float minute1;

	cout << "Input a time in seconds.";
	cin >> second;
	cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(4);
	hour = second/3600;
	minute = (second%3600)/60;
	second1 = second-minute*60-hour*3600;
	hour1 = second/3600.0f;
	minute1 = second/60.0f;
	cout << hour << " hours,";
	cout << minute << " minutes, and ";
	cout << second1 << " seconds\n";
	cout << hour1 << " hours\n";
	cout << minute1 << " minutes\n";
	return 0;
}
