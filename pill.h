#ifndef PILL_H
#define PILL_H

#include "medication.h"

/**
 * class pill
 * Derived class for pill-type medications
 * This class extends the base medication class with attributes specific to pills,
 * such as shape and color, which can help users identify their medications.
 */
class pill : public medication {
    private:
        string shape;    // Physical shape of the pill (e.g., "round", "oval", "capsule")
        string color;    // Color of the pill (e.g., "white", "blue", "red")

    public:
        /**
         * Default constructor initializes a pill with default values
         */
        pill();
        
        /**
         * Parameterized constructor to create a pill with specific attributes
         * param _name The name of the pill medication
         * param _dosage The dosage of the pill
         * param _frequency_per_day Number of times to take per day
         * param _taken_today Whether the pill has been taken today
         * param _shape The shape of the pill
         * param _color The color of the pill
         */
        pill(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today, const string &_shape, const string &_color);
        
        /**
         * Displays pill information including shape and color
         * 
         * Overrides the base class display method to include pill-specific details
         */
        void display() override;

        /**
         * Sets the pill's shape
         * param _shape The new shape to set
         */
        void setShape(const string &_shape);
        
        /**
         * Sets the pill's color
         * param _color The new color to set
         */
        void setColor(const string &_color);
        
        /**
         * Sets the pill's code (not implemented)
         * param _code The new code to set
         */
        void setCode(int _code);

        /**
         * Gets the pill's shape
         * return The pill's shape
         */
        string getShape();
        
        /**
         * Gets the pill's color
         * return The pill's color
         */
        string getColor();
        
        /**
         * Gets the pill's code (not implemented)
         * return The pill's code
         */
        int getCode();
};

#endif