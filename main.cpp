#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
       int length;
       string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";
       string password = "";

        srand(time(0));

    cout << "======   Password Generator   ======" << endl;
    cout << "Enter password length: ";
    cin >> length;

    if (length <= 0)
    {
        cout << "Invalid length!" << endl;
        return 0;
    }

    for (int i = 0; i < length; i++)
    {
        int index = rand() % chars.length();
        password += chars[index];
    }

    cout << "Generated Password: " << password << endl;

    return 0;
}