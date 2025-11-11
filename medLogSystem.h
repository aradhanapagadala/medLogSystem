#ifndef MEDLOGSYSTEM_H
#define MEDLOGSYSTEM_H

#include "medication.h"
#include "pill.h"
#include "injection.h"

#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

/**
 * class medLogSystem
 * Core system for managing medications of different types
 * This class serves as the central management system for all medications.
 * It maintains a collection of medication objects (of various types), and
 * provides functionality for adding, displaying, and tracking medications,
 * as well as saving/loading data to/from files.
 */
class medLogSystem {
    private:
        vector<medication*> meds;  // Vector to hold pointers to medication objects (polymorphic)
    public:
        /**
         * Default constructor creates an empty medication system
         */
        medLogSystem();

        /**
         * Destructor properly cleans up all dynamically allocated medication objects
         */
        virtual ~medLogSystem();

        /**
         * Copy constructor creates a deep copy of another medLogSystem
         * param other The medLogSystem to copy from
         */
        medLogSystem(const medLogSystem &other);

        /**
         * Copy assignment operator for deep copying another medLogSystem
         * param RHS The right-hand side medLogSystem to copy from
         * return Reference to this medLogSystem after assignment
         */
        medLogSystem & operator = (const medLogSystem &RHS);

        /**
         * Adds a generic medication to the system
         * param name The name of the medication
         * param dosage The dosage of the medication
         * param frequency_per_day Number of times to take per day
         * param taken_today Whether the medication has been taken today
         */
        void addMedication(string name, string dosage, int frequency_per_day, bool taken_today);
        
        /**
         * Adds a pill medication to the system
         * param name The name of the pill
         * param dosage The dosage of the pill
         * param frequency_per_day Number of times to take per day
         * param taken_today Whether the pill has been taken today
         * param shape The shape of the pill
         * param color The color of the pill
         */
        void addMedication(string name, string dosage, int frequency_per_day, bool taken_today, string shape, string color);
        
        /**
         * Adds an injectable medication to the system
         * param name The name of the injectable medication
         * param dosage The dosage of the injection
         * param frequency_per_day Number of times to administer per day
         * param taken_today Whether the injection has been administered today
         * param formulation The formulation type of the injection
         * param dilutent The dilutent required for the injection
         * param pHlevel The pH level of the injection
         */
        void addMedication(string name, string dosage, int frequency_per_day, bool taken_today, string formulation, string dilutent, int pHlevel);

        /**
         * Displays information for all medications in the system
         */
        void displayAll();

        /**
         * Marks a specific medication as taken by name
         * param name The name of the medication to mark as taken
         */
        void markDose(string name);

        /**
         * Resets all medications' taken status for a new day
         */
        void resetAll();

        /**
         * Saves the medication data to a file
         * filename The name of the file to save to
         */
        void saveToFile(string filename);

        /**
         * Loads medication data from a file
         * param filename The name of the file to load from
         */
        void loadFromFile(string filename);
};

#endif