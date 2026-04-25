#include <iostream>
#include <string>

// Holds user data only — changes when what a "user" contains changes.
class User {
public:
    string name;
};

// Persists users — changes when storage (DB, file, API) changes.
class UserRepository {
public:
    void save(User user) {
        cout << "Saving user to DB."<<user.name<<endl;
    }
};

// Sends notifications — changes when email rules, templates, or provider change.
class EmailService {
public:
    void sendEmail(User user) {
        cout << "Sending email."<<user.name<<endl;
    }
};

int main() {
    User user;
    user.name = "Ada";
    UserRepository repo;
    EmailService email;

    repo.save(user);
    email.sendEmail(user);
}