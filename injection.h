#ifndef INJECTION_H
#define INJECTION_H
#include "medication.h"

/**
 * class injection
 * Derived class for injectable medications
 * This class extends the base medication class with attributes specific to injectable
 * medications, including formulation type, dilutent requirements, and pH level.
 */
class injection : public medication {
    private:
        string formulation;   // Type of injectable formulation (e.g., "solution", "suspension", "emulsion")
        string dilutent;      // What the injection should be diluted with, if necessary (e.g., "saline", "water")
        int pHlevel;          // pH level of the injection liquid (acidity/alkalinity measure)
    public:
        /**
         * Default constructor initializes an injection with default values
         */
        injection();
        
        /**
         * Parameterized constructor to create an injection with specific attributes
         * param _name The name of the injectable medication
         * param _dosage The dosage of the injection
         * param _frequency_per_day Number of times to administer per day
         * param _taken_today Whether the injection has been administered today
         * param _formulation The formulation type of the injection
         * param _dilutent The dilutent required for the injection
         * param _pHlevel The pH level of the injection
         */
        injection(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today, 
                 const string &_formulation, const string &_dilutent, int _pHlevel);
        
        /**
         * Displays injection information including formulation, dilutent, and pH level
         * Overrides the base class display method to include injection-specific details
         */
        void display() override;

        /**
         * Sets the injection's formulation
         * param _formulation The new formulation to set
         */
        void setFormulation(const string &_formulation);
        
        /**
         * Sets the injection's dilutent
         * param _dilutent The new dilutent to set
         */
        void setDilutent(const string &_dilutent);
        
        /**
         * Sets the injection's pH level
         * param _pHlevel The new pH level to set
         */
        void setpHlevel(int _pHlevel);

        /**
         * Gets the injection's formulation
         * return The injection's formulation
         */
        string getFormulation();
        
        /**
         * Gets the injection's dilutent
         * return The injection's dilutent
         */
        string getDilutent();
        
        /**
         * Gets the injection's pH level
         * return The injection's pH level
         */
        double getpHlevel();
};

#endif