#include "user.h"


int main()
{
    // Create a user object with default initialization
    User myuser;

    // Start the interactive session
    // This will display menus and handle user input until the user chooses to exit
    myuser.startSession();

    // Return success code
    return 0;
}