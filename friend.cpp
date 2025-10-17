#include <iostream>
using namespace std;

class Friend {
private:
    string name;
    int age;

public:
    Friend(string friendName, int friendAge) {
        name = friendName;
        age = friendAge;
    }

    void displayInfo() {
        cout << "Friend's Name: " << name << endl;
        cout << "Friend's Age: " << age << endl;
    }

    bool isTeenager() {
        return age >= 13 && age <= 19;
    }
};

int main() {
    Friend myFriend("Aarav", 16);
    myFriend.displayInfo();

    if (myFriend.isTeenager()) {
        cout << "Aarav is a teenager!" << endl;
    } else {
        cout << "Aarav is not a teenager." << endl;
    }

    return 0;
}
