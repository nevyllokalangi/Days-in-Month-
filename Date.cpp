#include <iostream>
#include <ctime>
#include "Date.h"
using namespace std;
Date::Date(int m, int y) {
	month = m;
	year = y;
	if (isLeap()) {
		daysInMonth[1] = 29;
	}
}
bool Date::isLeap() {
	return(year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
}
void Date::currentDate() {
	struct tm local;
	time_t t = time(NULL);
	localtime_s(&local, &t);
	year = local.tm_year + 1900;
	month = local.tm_mon + 1;
}
void Date::printDays() {
	cout << "==================================================" << endl;
	cout << "\033[1;34mThe enter month, " << monthName[month-1] << " " << year 
		 << ", has " << daysInMonth[month - 1] << " days.\033[0m" << endl;
	currentDate();
	cout << "\033[1;34mThe current month, " << monthName[month-1] << " " << year 
		 << ", has " << daysInMonth[month - 1] << " days.\033[0m" << endl;
	cout << "==================================================" << endl;
}