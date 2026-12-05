#include <iostream>
#include <string>
using namespace std;

class DevAccount {
private:
    string username;
    string role;

public:
    DevAccount(string name, string r) {
        username = name;
        role = r;
    }

    void displayInfo() {
        cout << "=========================" << endl;
        cout << "[Account Info]" << endl;
        cout << "Username: " << username << endl;
        cout << "Role    : " << role << endl;
        cout << "=========================" << endl;
    }
};

int main() {
    cout << "Starting Lesson 02..." << endl;
    
    DevAccount user1("ZhangYiRong2013", "Student Developer");
    DevAccount user2("Admin", "System Manager");

    user1.displayInfo();
    user2.displayInfo();

    return 0;
}