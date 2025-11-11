#include "user.h"

/**
 * Default constructor initializes a user with default values
 */
User::User() {
    username = "none";
    age = 0;
    email = "none";
    phone_number = 0;
}

/**
 * Parameterized constructor initializes a user with specific values
 * param _username The user's name
 * param _age The user's age
 * param _email The user's email address
 * param _phone_number The user's phone number
 */
User::User(const string &_username, int _age, const string &_email, long long int _phone_number) {
    username = _username;
    age = _age;
    email = _email;
    phone_number = _phone_number;
}

/**
 * Displays the user's profile information
 * Outputs the user's name, age, email, and phone number to the console
 */
void User::displayProfile() {
    cout << "User Profile: " << endl;
    cout << "Name - " << username << " is " << age << " years old." << endl;
    cout << "Contact Information:" << endl;
    cout << "Email: " << email << " and phone number: " << phone_number << endl;
}

/**
 * saves user data and medication information to a file
 * 
 * param filename The name of the file to save to
 * 
 * Opens the file and writes user profile data followed by medication data
 */
void User::saveUserData(string filename) {
    ofstream outputfile;
    outputfile.open(filename);

    if (outputfile.is_open() == false) {
        cout << "Error opening file." << endl;
    }
    
    else if (outputfile.is_open() == true) {
        // Write user profile data
        outputfile << username << endl;
        outputfile << age << endl;
        outputfile << email << endl;
        outputfile << phone_number << endl;
    
        // Save medication data using medLogSystem's method
        log.saveToFile(filename);
    
        outputfile.close();
    }
}

/**
 * brief Loads user data and medication information from a file
 * 
 * param filename The name of the file to load from
 * 
 * Opens the file and reads user profile data, then delegates to
 * medLogSystem to load medication data
 */
void User::loadUserData(string filename) {
    string uname;
    int agenum;
    string useremail;
    int pnum;

    ifstream inputfile;
    inputfile.open(filename);
    
    if (inputfile.is_open() == false) {
        cout << "Error opening file" << endl;
    }

    if (inputfile.is_open() == true) {
        while (!inputfile.eof()) {
            // Read user name
            getline(inputfile, uname);

            // Read age and convert from string to int
            string yearsold;
            getline(inputfile, yearsold);
            stringstream ss2(yearsold);
            ss2 >> agenum;
        
            // Read email
            getline(inputfile, useremail);
        
            // Read phone number and convert from string to int
            string phone_num;
            getline(inputfile, phone_num);
            stringstream ss3(phone_num);
            ss3 >> pnum;
        }
        
        // Load medication data using medLogSystem's method
        log.loadFromFile(filename);
        inputfile.close();
    }
}

/**
 * Starts an interactive session with the MedLog system
 * Provides a menu-driven console interface for the user to:
 * - Create/load user profiles
 * - Add medications of different types
 * - View medication lists
 * - Mark doses as taken
 * - Reset medication tracking for a new day
 * - Save/load data to/from files
 * - View user profile information
 */
void User::startSession() {
    int choice = 0;

    // Main menu loop
    while (choice != 3) {
        cout << "MEDLOG MAIN MENU" << endl;
        cout << "1. Load User Profile" << endl;
        cout << "2. Create New User" << endl;
        cout << "3. Exit" << endl;

        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            int medchoice = 0;
            // Medication management submenu loop
            while(medchoice != 8) {
                cout << "1. Add Medication" << endl;
                cout << "2. View Medication List" << endl;
                cout << "3. Mark Dose as Taken" << endl;
                cout << "4. Reset for New Day" << endl;
                cout << "5. Save" << endl;
                cout << "6. Load" << endl;
                cout << "7. View User Profile" << endl;
                cout << "8. Return to Main Menu" << endl;
                
                cin >> medchoice;
                cin.ignore();

                if (medchoice == 1) {
                    // Add a new medication
                    string medname, dose, iftaken;
                    int times_per_day;
                    string temp;
                    bool taken;
                    string type;
                    
                    // Get common medication details
                    cout << "What is the name of the medication?" << endl;
                    getline(cin, medname);
                    cout << "What is the doseage?" << endl;
                    getline(cin, dose);
                    cout << "What is the frequency per day?" << endl;
                    getline(cin, temp);
                    times_per_day = stoi(temp);
                    cout << "Has the medication been taken today? Type 'yes' or 'no'" << endl;
                    getline(cin, iftaken);
                    cin.ignore();
                    if (iftaken == "yes") {
                        taken = true;
                    }
                    else if (iftaken == "no") {
                        taken = false;
                    }

                    // Get medication type-specific details
                    cout << "What is the type of medication? (pill, injection, regular)" << endl;
                    getline(cin, type);

                    if (type == "pill") {
                        // Add a pill medication
                        string pillshape;
                        string pillcolor;

                        cout << "What is the shape of the pill?" << endl;
                        getline(cin, pillshape);
                        cout << "What is the color of the pill?" << endl;
                        getline(cin, pillcolor);

                        log.addMedication(medname, dose, times_per_day, taken, pillshape, pillcolor);
                    }
                    else if (type == "injection") {
                        // Add an injectable medication
                        string injformulation;
                        string injdilutent;
                        int injpHlevel;
                        string temppHlevel;

                        cout << "What is the formulation of the injection?" << endl;
                        getline(cin, injformulation);
                        cout << "What is needed as a dilutent?" << endl;
                        getline(cin, injdilutent);
                        cout << "What is the pH level?" << endl;
                        getline(cin, temppHlevel);
                        injpHlevel = stoi(temppHlevel);

                        log.addMedication(medname, dose, times_per_day, taken, injformulation, injdilutent, injpHlevel);
                    }
                    else if (type == "regular") {
                        // Add a regular medication
                        log.addMedication(medname, dose, times_per_day, taken);
                    }
                }
                else if (medchoice == 2) {
                    // Display all medications
                    log.displayAll();
                }
                else if (medchoice == 3) {
                    // Mark a specific medication as taken
                    string markedmed;
                    cout << "What is the name of the medication you would like to mark as taken?" << endl;
                    getline(cin, markedmed);
                    log.markDose(markedmed);
                }
                else if (medchoice == 4) {
                    // Reset all medications for a new day
                    log.resetAll();
                }
                else if (medchoice == 5) {
                    // Save data to a file
                    string myfile;
                    cout << "What is the file name?" << endl;
                    getline(cin, myfile);

                    saveUserData(myfile);
                }
                else if (medchoice == 6) {
                    // Load data from a file
                    string myfile2;
                    cout << "What is the file name?" << endl;
                    getline(cin, myfile2);

                    loadUserData(myfile2);
                }
                else if (medchoice == 7) {
                    // View user profile
                    displayProfile();
                }
            }
        }
        else if (choice == 2) {
            // Create a new user profile
            string uname;
            int uage;
            string agetemp;
            string uemail;
            long long int u_phone_number;
            log.~medLogSystem();  // Clear existing medications

            // Get user details
            cout << "What is the user's name?" << endl;
            getline(cin, uname);
            cout << "What is the user's age?" << endl;
            getline(cin, agetemp);
            uage = stoi(agetemp);
            cout << "What is the user's email?" << endl;
            getline(cin, uemail);
            cout << "What is the user's phone number?" << endl;
            cin >> u_phone_number;

            // Set user attributes
            username = uname;
            age = uage;
            email = uemail;
            phone_number = u_phone_number;
        }
    }
}