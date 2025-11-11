#pragma once
#include <string>
#include <iostream>
using namespace std;

class Train {
private:
	//Змінні (атрибути)
	string nazv;
	int numer;
	string date;
	string time;

public:

	Train();
	Train(const string& n, int num, const string& d, const string& t);



	string getNazv() const;
	int getNumer() const;
	string getDate() const;
	string getTime() const;


	void setNazv(const string& n);
	void setNumer(int num);
	void setDate(const string& d);
	void setTime(const string& t);

	friend ostream& operator<<(ostream& out, const Train& train);
	friend istream& operator>>(istream& in, Train& train);

	friend bool operator<(const Train& t1, const Train& t2);

};