#include "MedLogSystem.h"

/**
 * Default constructor creates an empty medication system
 */
medLogSystem::medLogSystem() {
    // Vector is initialized empty
}

/**
 * Destructor properly cleans up all dynamically allocated medication objects
 * 
 * Prevents memory leaks by deleting all medication objects in the vector
 */
medLogSystem::~medLogSystem() {
    // Iterate through the vector and delete each medication object
    for (size_t i = 0; i < meds.size(); ++i) {
        if (meds.at(i) != nullptr) {
            delete meds.at(i);
        }
    }
}

/**
 * Copy constructor creates a deep copy of another medLogSystem
 * 
 * param other The medLogSystem to copy from
 * 
 * Creates new medication objects rather than copying pointers to ensure
 * proper memory management and prevent double deletion
 */
medLogSystem::medLogSystem(const medLogSystem &other) {
    // Resize this vector to match the other vector's size
    meds.resize(other.meds.size());

    // Deep copy each medication from the other vector
    for (size_t i = 0; i < other.meds.size(); ++i) {
        if (meds.at(i) != nullptr) {
            meds.at(i) = new medication(*(other.meds.at(i)));
        }
        else {
            meds.at(i) = nullptr;
        }
    }
}

/**
 * Copy assignment operator for deep copying another medLogSystem
 * param RHS The right-hand side medLogSystem to copy from
 * return Reference to this medLogSystem after assignment
 * Properly handles self-assignment and cleans up existing objects before copying
 */
medLogSystem & medLogSystem::operator = (const medLogSystem &RHS) {
    // Check for self-assignment
    if (this != &RHS) {
        // Clean up existing medication objects
        for (size_t i = 0; i < meds.size(); ++i) {
            if (meds.at(i) != nullptr) {
                delete meds.at(i);
            }
        }

        // Resize this vector to match RHS vector's size
        meds.resize(RHS.meds.size());

        // Deep copy each medication from the RHS vector
        for (size_t i = 0; i < RHS.meds.size(); ++i) {
            if (meds.at(i) != nullptr) {
                meds.at(i) = new medication(*(RHS.meds.at(i)));
            }
            else {
                meds.at(i) = nullptr;
            }
        }
    }
    return *this;
}

/**
 * Adds a generic medication to the system
 * 
 * param name The name of the medication
 * param dosage The dosage of the medication
 * param frequency_per_day Number of times to take per day
 * param taken_today Whether the medication has been taken today
 * 
 * Dynamically creates a new medication object and adds it to the vector
 */
void medLogSystem::addMedication(string name, string dosage, int frequency_per_day, bool taken_today) {
    medication *medicine = new medication(name, dosage, frequency_per_day, taken_today);
    meds.push_back(medicine);
}

/**
 * Adds a pill medication to the system
 * 
 * param name The name of the pill
 * param dosage The dosage of the pill
 * param frequency_per_day Number of times to take per day
 * param taken_today Whether the pill has been taken today
 * param shape The shape of the pill
 * param color The color of the pill
 * 
 * Dynamically creates a new pill object and adds it to the vector
 */
void medLogSystem::addMedication(string name, string dosage, int frequency_per_day, bool taken_today, string shape, string color) {
    pill *mypills = new pill(name, dosage, frequency_per_day, taken_today, shape, color);
    meds.push_back(mypills);
}

/**
 * Adds an injectable medication to the system
 * param name The name of the injectable medication
 * param dosage The dosage of the injection
 * param frequency_per_day Number of times to administer per day
 * param taken_today Whether the injection has been administered today
 * param formulation The formulation type of the injection
 * param dilutent The dilutent required for the injection
 * param pHlevel The pH level of the injection
 * Dynamically creates a new injection object and adds it to the vector
 */
void medLogSystem::addMedication(string name, string dosage, int frequency_per_day, bool taken_today, string formulation, string dilutent, int pHlevel) {
    injection *myinjections = new injection(name, dosage, frequency_per_day, taken_today, formulation, dilutent, pHlevel);
    meds.push_back(myinjections);
}

/**
 * Displays information for all medications in the system
 * 
 * Uses polymorphism to call the appropriate display method for each medication type
 */
void medLogSystem::displayAll() {
    for (size_t i = 0; i < meds.size(); ++i) {
        meds.at(i)->display();
    }
}

/**
 * Marks a specific medication as taken by name
 * param name The name of the medication to mark as taken
 * Searches for a medication with the specified name and marks it as taken
 */
void medLogSystem::markDose(string name) {
    for (size_t i = 0; i < meds.size(); ++i) {
        if (meds.at(i)->getName() == name) {
            meds.at(i)->setTaken(true);
        }
    }
}

/**
 * Resets all medications' taken status for a new day
 * 
 * Calls resetForNewDay on each medication in the system
 */
void medLogSystem::resetAll() {
    for (size_t i = 0; i < meds.size(); ++i) {
        meds.at(i)->resetForNewDay();
    }
}

/**
 * Saves the medication data to a file
 * 
 * param filename The name of the file to save to
 * 
 * Opens the file in append mode and writes each medication's information
 */
void medLogSystem::saveToFile(string filename) {
    ofstream outputFile;
    outputFile.open(filename, ios::app);

    if (outputFile.is_open() == false) {
        cout << "Error opening file." << endl;
    }
    else {
        // Write each medication's information to the file
        for (size_t i = 0; i < meds.size(); ++i) {
            outputFile << meds.at(i)->getName() << endl;
            outputFile << meds.at(i)->getDosage() << endl;
            outputFile << meds.at(i)->getFrequency() << endl;
            if (meds.at(i)->getTaken() == true) {
                outputFile << "The medication was taken today." << endl;
            }
            else if (meds.at(i)->getTaken() == false) {
                outputFile << "The medication was not taken today." << endl;
            }
        }
    }

    outputFile.close();
}

/**
 * Loads medication data from a file
 * param filename The name of the file to load from
 * Opens the file and creates medication objects based on the stored data
 */
void medLogSystem::loadFromFile(string filename) {
    ifstream inputFile;
    inputFile.open(filename);

    string mname;
    string dose;
    int frequency;
    bool taken;

    if (inputFile.is_open() == false) {
        cout << "Error opeing file";
    }
    else 
    {
        // Skip the first 4 lines (assumed to be user profile data)
        for (size_t i = 0; i < 4; ++i) {
            getline(inputFile, mname);
        }

        // Read medication data until end of file
        while (!inputFile.eof()) {
            // Read medication name
            getline(inputFile, mname);
            
            // Read medication dosage
            getline(inputFile, dose);
            
            // Read frequency and convert from string to int
            string freq;
            getline(inputFile, freq);
            stringstream ss1(freq);
            ss1 >> frequency;
    
            // Read taken status and convert from text to boolean
            string take;
            getline(inputFile, take);
            
            if (take.find("was taken") != string::npos) {
                taken = true;
            }
            else {
                taken = false;
            }
            
            // Create new medication object with loaded data and add to vector
            medication *mymedicine = new medication(mname, dose, frequency, taken);
            meds.push_back(mymedicine);
        }
        inputFile.close();
    }
}