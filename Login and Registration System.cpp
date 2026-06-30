#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Check if username already exists
bool usernameExists(string username)
{
    ifstream file("users.txt");

    string user, pass;

    while (file >> user >> pass)
    {
        if (user == username)
        {
            file.close();
            return true;
        }
    }

    file.close();
    return false;
}

// Registration Function
void registerUser()
{
    string username, password;

    cout << "\n========== USER REGISTRATION ==========\n";

    cout << "Enter Username: ";
    cin >> username;

    if (usernameExists(username))
    {
        cout << "Username already exists.\n";
        return;
    }

    do
    {
        cout << "Enter Password (Minimum 6 characters): ";
        cin >> password;

        if (password.length() < 6)
            cout << "Password too short!\n";

    } while (password.length() < 6);

    ofstream file("users.txt", ios::app);

    file << username << " " << password << endl;

    file.close();

    cout << "\nRegistration Successful!\n";
}

// Login Function
void loginUser()
{
    string username, password;
    string user, pass;

    cout << "\n========== LOGIN ==========\n";

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    ifstream file("users.txt");

    bool found = false;

    while (file >> user >> pass)
    {
        if (user == username && pass == password)
        {
            found = true;
            break;
        }
    }

    file.close();

    if (found)
        cout << "\nLogin Successful! Welcome " << username << ".\n";
    else
        cout << "\nInvalid Username or Password.\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n==================================";
        cout << "\n LOGIN & REGISTRATION SYSTEM";
        cout << "\n==================================";
        cout << "\n1. Register";
        cout << "\n2. Login";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registerUser();
            break;

        case 2:
            loginUser();
            break;

        case 3:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}
