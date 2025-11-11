#include "medication.h"

/**
 * Default constructor initializes medication with default values
 * 
 * Sets all string fields to "none", numeric fields to 0, and boolean fields to false
 */
medication::medication() {
    name = "none";
    dosage = "none";
    frequency_per_day = 0;
    taken_today = false;
}

/**
 * Parameterized constructor initializes a medication with specific values
 * 
 * param _name The name of the medication
 * param _dosage The dosage of the medication
 * param _frequency_per_day Number of times to take per day
 * param _taken_today Whether the medication has been taken today
 */
medication::medication(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today) {
    name = _name;
    dosage = _dosage;
    frequency_per_day = _frequency_per_day;
    taken_today = _taken_today;
}

/**
 * Marks the medication as taken for today
 * 
 * Sets the taken_today flag to true to indicate the medication was taken
 */
void medication::markAsTaken() {
    taken_today = true;
}

/**
 * Resets the taken status for a new day
 * 
 * Sets the taken_today flag to false for tracking a new day's medication
 */
void medication::resetForNewDay() {
    taken_today = false;
}

/**
 * Displays all medication information to the console
 * 
 * Outputs the medication name, dosage, frequency, and whether it was taken today
 */
void medication::display() {
    cout << "Today's medication status: " << endl;
    cout << "Name - " << name << ", Dosage - " << dosage << endl;
    cout << "Frequency - " << frequency_per_day << " times per day." << endl;
    if (taken_today == true) {
        cout << "The medication was taken today." << endl;
    }
    else if (taken_today == false) {
        cout << "The medication was not taken today." << endl;
    }
}

/**
 * Sets the medication name
 * param _name The new name to set
 */

void medication::setName(const string &_name) {
    name = _name;
}

/**
 * Sets the medication dosage
 * param _dosage The new dosage to set
 */
void medication::setDosage(const string &_dosage) {
    dosage = _dosage;
}

/**
 * Sets the frequency per day
 * param _frequency_per_day The new frequency to set
 */
void medication::setFrequency(int _frequency_per_day) {
    frequency_per_day = _frequency_per_day;
}

/**
 * Sets whether the medication was taken today
 * param _taken_today The new taken status
 */
void medication::setTaken(bool _taken_today) {
    taken_today = _taken_today;
}

/**
 * Gets the medication name
 * return The medication name
 */
string medication::getName() {
    return name;
}

/**
 * Gets the medication dosage
 * return The medication dosage
 */
string medication::getDosage() {
    return dosage;
}

/**
 * Gets the frequency per day
 * return The frequency per day
 */
int medication::getFrequency() {
    return frequency_per_day;
}

/**
 * Gets whether the medication was taken today
 * return True if taken, false otherwise
 */
bool medication::getTaken() {
    return taken_today;
}