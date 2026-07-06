#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
#include <unordered_map>

using namespace std;

unordered_map<string, string> userDatabase = {
    {"user1", "password123"},
    {"johnDoe", "securePass!"},
    {"alice", "wonderland"}
};

string hashPassword(const string& password) {
    unsigned long hash = 5381;
    for (char c : password) {
        hash = ((hash << 5) + hash) + c;
    }
    return to_string(hash);
}

int generateOTP() {
    srand(time(0));
    return rand() % 900000 + 100000;
}

bool authenticateUser(const string& username, const string& password) {
    if (userDatabase.find(username) != userDatabase.end()) {
        string storedPasswordHash = hashPassword(userDatabase[username]);
        return hashPassword(password) == storedPasswordHash;
    }
    return false;
}

bool validateOTP(int generatedOTP, int userInputOTP) {
    return generatedOTP == userInputOTP;
}

int main() {
    string username, password;
    int otp, userInputOTP;
    
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;
    
    if (authenticateUser(username, password)) {
        cout << "Username and password authenticated. Generating OTP..." << endl;
        otp = generateOTP();
        cout << "(OTP sent to your registered email/phone)" << endl;
        cout << "Generated OTP: " << otp << " (For testing purposes)" << endl;

        cout << "Enter OTP: ";
        cin >> userInputOTP;

        if (validateOTP(otp, userInputOTP)) {
            cout << "Authentication successful!" << endl;
        } else {
            cout << "Invalid OTP. Authentication failed." << endl;
        }
    } else {
        cout << "Invalid username or password." << endl;
    }

    return 0;
}