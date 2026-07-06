#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser() {
    string username, password, fileUser, filePass;
    bool exists = false;

    cout << "\n--- Registration ---" << endl;
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ifstream infile("users.txt");
    while (infile >> fileUser >> filePass) {
        if (username == fileUser) {
            exists = true;
            break;
        }
    }
    infile.close();

    if (exists) {
        cout << "\nUsername already exists! Please choose another.\n";
    } else {
        ofstream outfile("users.txt", ios::app);
        outfile << username << " " << password << endl;
        outfile.close();
        cout << "\nRegistration Successful! \n";
    }
}

bool loginUser() {
    string username, password, fileUser, filePass;
    bool success = false;

    cout << "\n--- Login ---" << endl;
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ifstream infile("users.txt");
    while (infile >> fileUser >> filePass) {
        if (username == fileUser && password == filePass) {
            success = true;
            break;
        }
    }
    infile.close();
    return success;
}

int main() {
    int choice;
    cout << "===== User Registration & Login =====" << endl;

    while (true) {
        cout << "\n1. Register\n2. Login\n3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            registerUser();
        } else if (choice == 2) {
            if (loginUser()) {
                cout << "\nLogin Successful! Welcome! \n";
            } else {
                cout << "\nInvalid Username or Password! \n";
            }
        } else if (choice == 3) {
            cout << "\nThank you! Goodbye! \n";
            break;
        } else {
            cout << "\nInvalid Choice! Try again.\n";
        }
    }
    return 0;
}