#include "train.h"
#include <set>
#include <string>

using namespace std;

class TrainList {
private:
	multiset<Train> avtopark;

public:
	void addTrain(const Train& t);
	void printAllTrains() const;
	void printFilteredTrains(const string& date_to_check) const;

};