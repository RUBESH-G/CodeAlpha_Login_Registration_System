#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password;
    cout << "\n--- Registration ---\n";
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream check("users.txt");
    string u, p;
    while (check >> u >> p) {
        if (u == username) {
            cout << "Username already exists!\n";
            check.close();
            return;
        }
    }
    check.close();

    ofstream out("users.txt", ios::app);
    out << username << " " << password << endl;
    out.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string username, password;
    cout << "\n--- Login ---\n";
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream in("users.txt");
    string u, p;
    while (in >> u >> p) {
        if (u == username && p == password) {
            cout << "Login successful! Welcome, " << username << endl;
            in.close();
            return;
        }
    }
    in.close();

    cout << "Invalid username or password!\n";
}

int main() {
    int choice;
    do {
        cout << "\n1. Register\n2. Login\n3. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}
