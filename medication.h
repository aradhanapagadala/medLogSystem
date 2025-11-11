#ifndef MEDICATION_H
#define MEDICATION_H

#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

/**
 * class medication
 * Base class for all medication types in the MedLog system
 * This class serves as the parent class for all medication types and contains
 * the common attributes and behaviors shared by all medications. It provides
 * basic medication tracking functionality including name, dosage, frequency,
 * and whether it was taken today.
*/

class medication {
    protected:
    string name;              // Name of the medication (e.g., "Aspirin")
    string dosage;            // Dosage amount (e.g., "70mg")
    int frequency_per_day;    // How many times to take the medication per day
    bool taken_today;         // Tracking flag: true if taken today, false if not taken
    public:
        // Default constructor that initializes medication with empty values
        medication();
        /**
         * Parameterized constructor to create a medication with specific attributes
         * param _name The name of the medication
         * param _dosage The dosage of the medication
         * param _frequency_per_day Number of times to take per day
         * param _taken_today Whether the medication has been taken today
        */
        medication(const string &_name, const string &_dosage, int _frequency_per_day, bool _taken_today);
        
        // Marks the medication as taken for today
        void markAsTaken();

        // Resets the taken status for a new day
        void resetForNewDay();

        /**
         * Displays medication information to the console
         * Virtual function that can be overridden by derived classes to display
         * additional medication-specific information
        */
        virtual void display();

        // Setter methods
        /**
         * Sets the medication name
         * param _name The new name to set
        */
        void setName(const string &_name);

        /**
         * brief Sets the medication dosage
         * param _dosage The new dosage to set
        */
        void setDosage(const string &_dosage);

        /**
         * Sets the frequency per day
         * _frequency_per_day The new frequency to set
        */
        void setFrequency(int _frequency_per_day);

        /**
         * Sets whether the medication was taken today
         * _taken_today The new taken status
        */
        void setTaken(bool _taken_today);

        // Getter methods
        /**
         * Gets the medication name
         * returns The medication name
         */
        string getName();

        /**
         * gets the medication dosage
         * returns The medication dosage
        */
        string getDosage();

        /**
         * Gets the frequency per day
         * returns The frequency per day
        */
        int getFrequency();

        /**
         * Gets whether the medication was taken today
         * return True if taken, false otherwise
        */
        bool getTaken();
};

#endif