#include <iostream>
using namespace std;

//1
class Notification {
public:
    virtual void send(string message) = 0;
};

//2
class EmailNotification :public Notification
{
    string user;
public:
    EmailNotification(string us) : user(us) {}
    void send(string message)
    {
        cout << "Dear " << user << " you have a new messege on your email: " << message << endl;
    }
    void PrintUser()
    {
        cout << user << endl;
    }
};

class SMSNotification :public Notification
{
    string user;
public:
    SMSNotification(string us) : user(us) {}
    void send(string message)
    {
        cout << "Dear " << user << " you have a new sms notification: " << message << endl;
    }
    void PrintUser()
    {
        cout << user << endl;
    }
};

class PushNotification :public Notification
{
    string user;
public:
    PushNotification(string us) : user(us) {}
    void send(string message)
    {
        cout << "Dear " << user << " you have a new push notification: " << message << endl;
    }
    void PrintUser()
    {
        cout << user << endl;
    }
};


//3
class Notifier
{
public:
    virtual Notification* CreateNotification(string user) = 0;
};

//4
class EmailNotifier :public Notifier
{
public:
    virtual Notification* CreateNotification(string user)
    {
        return new EmailNotification(user);
    }
};

class SMSNotifier :public Notifier
{
public:
    virtual Notification* CreateNotification(string user)
    {
        return new SMSNotification(user);
    }
};

class PushNotifier :public Notifier
{
public:
    virtual Notification* CreateNotification(string user)
    {
        return new PushNotification(user);
    }
};

int main()
{
    //5
    Notifier* notifier = new EmailNotifier();
    Notification* notification = notifier->CreateNotification("Pavel");
    notification->send("You need to complete your work!");

    delete notifier;
    delete notification;

    notifier = new SMSNotifier();
    notification = notifier->CreateNotification("Ura");
    notification->send("Your password was recovered!");

    delete notifier;
    delete notification;

    notifier = new PushNotifier();
    notification = notifier->CreateNotification("Gleb");
    notification->send("You have new code!");

    delete notifier;
    delete notification;
}