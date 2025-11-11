#include "train.h"
#include <string>

using namespace std;


Train::Train() : numer(0) {};

Train::Train(const string& n, int num, const string& d, const string& t)
	: nazv(n), numer(num), date(d), time(t) {
};


string Train::getNazv() const {
	return nazv;
}
int Train::getNumer() const {
	return numer;
}
string Train::getDate() const {
	return date;
}
string Train::getTime() const {
	return time;
}

void Train::setNazv(const string& n) {
	this->nazv = n;
}

void Train::setNumer(int num) {
	this->numer = num;
}

void Train::setDate(const string& d) {
	this->date = d;
}

void Train::setTime(const string& t) {
	this->time = t;
}

ostream& operator<<(ostream& out, const Train& train) {
	out << "Назва потяга: " << train.nazv << endl;
	out << "Номер потяга: " << train.numer << endl;
	out << "Дата відбуття: " << train.date << endl;
	out << "Час відбуття: " << train.time << endl;
	return out;
}

istream& operator>>(istream& in, Train& train) { 
	cout << "Введіть назву потяга: " << endl;
	in >> train.nazv;
	cout << "Введіть номер потяга: " << endl;
	in >> train.numer;
	cout << "Введіть дату відбуття: " << endl;
	in >> train.date;
	cout << "Введіть час відбуття: " << endl;
	in >> train.time;
	return in;
}

bool operator<(const Train& t1, const Train& t2) {
	if (t1.date != t2.date) {
		return t1.date < t2.date;
	}

	return t1.time < t2.time;

}