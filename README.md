# medLogSystem
A C++ program for tracking daily medications. Supports different medication types (generic, pills, injections) with features to add medications, mark doses as taken, reset daily tracking, and save/load data to files. Uses polymorphic design and proper memory management.

# features
User Profile Management - Store user information including name, age, email, and phone number
Multiple Medication Types - Track generic medications, pills (with shape/color), and injections (with formulation/dilutent/pH)
Daily Tracking - Mark medications as taken and reset status for new days
Data Persistence - Save and load user profiles and medication data to/from text files
Interactive CLI - Menu-driven console interface for easy navigation

# class structure
medication - Base class for all medication types
pill - Derived class for pill medications with shape and color attributes
injection - Derived class for injectable medications with formulation details
medLogSystem - Core system managing medication collections with polymorphic design
User - User profile management and session handling

# usage
Compile all .cpp files and run the executable. The main menu allows you to:
Load an existing user profile from file
Create a new user profile
Add medications (regular, pill, or injection types)
View all medications
Mark doses as taken
Reset daily tracking
Save/load data

# technical highlights
Object-oriented design with inheritance and polymorphism
Proper memory management with deep copy constructors and destructors
File I/O for data persistence
Vector-based dynamic storage
