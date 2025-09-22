#include <iostream>
using namespace std;

int main()
{
    int age;
    bool can_drive;
    cout << "How old are you?" << endl;
    cin >> age;
    cin.ignore();

    if(age >= 16 && age < 80)
    {
        can_drive = 1;
    }
    else
    {
        can_drive = 0;
    }

    if(can_drive == 0)
    {
        if(age >= 123)
        {
            cout << "Are you human?" << endl;
        }
        else if(age < 0)
        {
            age *= -1;
            cout << "Your due date for birth is in " << age << " years." << endl;
        }
        else if(age < 16)
        {
            cout << "You are not old enough to drive." << endl;
        }
        else
        {
            cout << "To procure a chauffeur, start by asking for recommendations from friends or a local senior center for a trusted individual or service. You can also use a rideshare service like Uber or Lyft and schedule your trips ahead of time to ensure a driver is available. Before you get in the car, confirm the driver's name, their vehicle details, and the agreed-upon fare for a safe and simple ride." << endl;
        }
    }
    else
    {
        switch(age)
        {
        case 16:
            cout << "You can get a special learner's permit." << endl;
            break;
        case 17:
            cout << "You can get a probationary license." << endl;
            break;
        case 18:
            cout << "You can get a basic driver's license." << endl;
            break;
        case 19:
            cout << "You can get a basic driver's license." << endl;
            break;
        case 20:
            cout << "You can get a basic driver's license." << endl;
            break;
        case 21:
            cout << "You can get a basic driver's license as well as be a supervising driver." << endl;
            break;
        default:
            cout << "You can get a basic driver's license as well as be a supervising driver." << endl;
            break;
        }
    }

    return 0;
}