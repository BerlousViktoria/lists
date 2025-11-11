#include "TrainList.h" 
#include "train.h"     
#include <iostream>    
#include <string>      
#include <set>         


void TrainList::addTrain(const Train& t) {
	avtopark.insert(t);
}

void TrainList::printAllTrains() const {
    cout << "Всі потяги (рейси): " << endl;
    for (const Train& train : avtopark) {
        cout << train << std::endl;
    }
}

void TrainList::printFilteredTrains(const string& date_to_check) const {
    cout << "Потяги після 15:00: " << endl;
    for (const Train& train : avtopark) {
        if (train.getDate() == date_to_check && train.getTime() > "15:00") {
            cout << train << std::endl;
        }

    }
}
