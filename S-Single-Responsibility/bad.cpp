#include <iostream>
using namespace std;

class User {
public:
    void saveToDatabase() {
        cout << "Saving user to DB..."<<endl;
    }

    void sendEmail() {
        cout << "Sending email..."<<endl;
    }
};

int main() {
    User user;
    user.saveToDatabase();
    user.sendEmail();
}