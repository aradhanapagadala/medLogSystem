#include "pill.h" 

/**
 * Default constructor initializes a pill with default values
 * Calls the base class constructor and sets pill-specific attributes to default values
 */
pill::pill() : medication() {
    shape = "none";
    color = "none";
}

/**
 * Parameterized constructor initializes a pill with specific values
 * param _name The name of the pill medication
 * param _dosage The dosage of the pill
 * param _frequency_per_day Number of times to take per day
 * param _taken_today Whether the pill has been taken today
 * param _shape The shape of the pill
 * param _color The color of the pill
 */
pill::pill(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today, const string &_shape, const string &_color) 
        : medication(_name, _dosage, _frequency_per_day, _taken_today) {
    shape = _shape;
    color = _color;
}

/**
 * Sets the pill's shape
 * param _shape The new shape to set
 */
void pill::setShape(const string &_shape) {
    shape = _shape;
}

/**
 * Sets the pill's color
 * param _color The new color to set
 */
void pill::setColor(const string &_color) {
    color = _color;
}

/**
 * Gets the pill's shape
 * return The pill's shape
 */
string pill::getShape() {
    return shape;
}

/**
 * Gets the pill's color
 * return The pill's color
 */
string pill::getColor() {
    return color;
}

/**
 * Displays pill information including shape and color
 * Overrides the base class display method to include pill-specific details
 */
void pill::display() {
    cout << "Today's medication status: " << endl;
    cout << "Medication type: Pill" << endl;
    cout << "Name - " << name << ", Dosage - " << dosage << endl;
    cout << "Frequency - " << frequency_per_day << " times per day." << endl;
    cout << "Shape - " << shape << " and Color - " << color << endl;
    if (taken_today == true) {
        cout << "The medication was taken today." << endl;
    }
    else if (taken_today == false) {
        cout << "The medication was not taken today." << endl;
    }
}