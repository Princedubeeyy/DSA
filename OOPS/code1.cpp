#include <iostream>
#include <string>
using namespace std;

class Student {

    // Properties
    string name;
    float cgpa;

    // Methods
    void getPercentage() {
        cout << (cgpa * 10) << "%" << endl;
    }

    class User {

        int id;
        string username;
        string password;
        string bio;

        void deactivateAccount() {
            cout << "Deleting account" << endl;
        }

        void editBio(string newBio) {
            bio = newBio;
        }
    };
};

int main() {

    Student s1;

    return 0;
}