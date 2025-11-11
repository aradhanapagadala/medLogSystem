#ifndef USER_H
#define USER_H

#include "medLogSystem.h"
#include <iostream>
#include <string>
using namespace std;

/**
 * class User
 * Class representing a user of the MedLog system
 * This class stores user profile information and contains a medLogSystem object
 * to manage the user's medications. It provides functionality for user profile
 * management, data persistence, and user interaction through a console interface.
 */
class User {
    private:
        string username;           // User's name
        int age;                   // User's age
        string email;              // User's email address for contact
        long long int phone_number; // User's phone number for contact
        medLogSystem log;          // System to manage user's medications
    public:
        /**
         * Default constructor initializes a user with default values
         */
        User();
        
        /**
         * Parameterized constructor to create a user with specific attributes
         * param _username The user's name
         * param _age The user's age
         * param _email The user's email address
         * param _phone_number The user's phone number
         */
        User(const string &_username, int _age, const string &_email, long long int _phone_number);
        
        /**
         * brief Displays the user's profile information
         */
        void displayProfile();
        
        /**
         * brief Saves user data and medication information to a file
         * param filename The name of the file to save to
         */
        void saveUserData(string filename);
        
        /**
         * Loads user data and medication information from a file
         * param filename The name of the file to load from
         */
        void loadUserData(string filename);
        
        /**
         * Starts an interactive session with the MedLog system
         * This method provides a console interface for the user to interact with
         * the MedLog system, including creating a profile, managing medications,
         * and saving/loading data.
         */
        void startSession();
};

#endif