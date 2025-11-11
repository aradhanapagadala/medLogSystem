#include "injection.h"

/**
 * Default constructor initializes an injection with default values
 * Calls the base class constructor and sets injection-specific attributes to default values
 */
injection::injection() : medication() {
    formulation = "none";
    dilutent = "none";
    pHlevel = 0;
}

/**
 * Parameterized constructor initializes an injection with specific values
 * param _name The name of the injectable medication
 * param _dosage The dosage of the injection
 * param _frequency_per_day Number of times to administer per day
 * param _taken_today Whether the injection has been administered today
 * param _formulation The formulation type of the injection
 * param _dilutent The dilutent required for the injection
 * param _pHlevel The pH level of the injection
 */
injection::injection(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today, const string &_formulation, const string &_dilutent, int _pHlevel) : medication(_name, _dosage, _frequency_per_day, _taken_today) {
    formulation = _formulation;
    dilutent = _dilutent;
    pHlevel = _pHlevel;
}

/**
 * Sets the injection's formulation
 * param _formulation The new formulation to set
 */
void injection::setFormulation(const string &_formulation) {
    formulation = _formulation;
}

/**
 * Sets the injection's dilutent
 * param _dilutent The new dilutent to set
 */
void injection::setDilutent(const string &_dilutent) {
    dilutent = _dilutent;
}

/**
 * Sets the injection's pH level
 * param _pHlevel The new pH level to set
 */
void injection::setpHlevel(int _pHlevel) {
    pHlevel = _pHlevel;
}

/**
 * Gets the injection's formulation
 * return The injection's formulation
 */
string injection::getFormulation() {
    return formulation;
}

/**
 * Gets the injection's dilutent
 * return The injection's dilutent
 */
string injection::getDilutent() {
    return dilutent;
}

/**
 * Gets the injection's pH level
 * return The injection's pH level
 */
double injection::getpHlevel() {
    return pHlevel;
}

/**
 * Displays injection information including formulation, dilutent, and pH level
 * Overrides the base class display method to include injection-specific details
 */
void injection::display() {
    cout << "Today's medication status: " << endl;
    cout << "Medication type: Injection" << endl;
    cout << "Name - " << name << ", Dosage - " << dosage << endl;
    cout << "Frequency - " << frequency_per_day << " times per day." << endl;
    cout << "Formulation - " << formulation << " and Dilutent - " << dilutent << endl;
    cout << "PH level - " << pHlevel << endl;
    if (taken_today == true) {
        cout << "The medication was taken today." << endl;
    }
    else if (taken_today == false) {
        cout << "The medication was not taken today." << endl;
    }
}