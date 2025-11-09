#ifndef DATE_H
#define DATE_H
using namespace std;

class Date {
private:
	int year, month;
	static int daysInMonth[12];
	static string monthName[12];

public:
	Date(int, int);
	~Date();
	bool isLeap();
	void currentDate();
	void printDays();
};
#endif