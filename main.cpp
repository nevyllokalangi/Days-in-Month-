#include <iostream>
#include <ctime>
#include "Date.h"
using namespace std;
int Date::daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
string Date::monthName[12] = {"January", "February", "March", "April", "May", "June",
						"July", "August", "September", "October", "November", "December"};
int main() {
	int m, y;
	do {
		do {
			cout << "Enter month(1-12) & year(Positive Number) or \"0 0\" to exit: ";
			cin >> m >> y;
		} while (m < 0 || m > 12 || y < 0);	
		if (m != 0 || y != 0) {
			Date date(m, y);
			date.printDays();
		}
	} while (m != 0 || y != 0);
	return 0;
}