#include <iostream>
#include <iomanip>
#include <ctime>
#include <stdlib.h>
using namespace std;

class validation
{
public:
    bool test_user(string username, string password);
private:
    string dm_username;
    string dm_password;
};

bool validation::test_user(string username, string password)
{
    dm_username=username;
    dm_password=password;
    if(dm_username=="Admin"&&dm_password=="pass.1234")
    {
        return true;
    }
    else {
        return false;
    }
}
    string user_password;
    string user_name;
int main(){
system("COLOR 9");
class validation user1;
test_user:
    cout << endl;
    cout << " ------------------------ " << endl;
    cout << "|" << setw(25) << "|" << endl;
    cout << "| Bank Account Login     |" << endl;
    cout << "|" << setw(25) << "|" << endl;
    cout << "|Key in username (Admin) |" <<endl;
    cin >> user_name;
    cout << "| Key in password(pass.1234)" << endl;
    cin >> user_password;
    cout << "|" << setw(25) << "|" << endl;

    if (user1.test_user(user_name, user_password) == true)
        cout << "|" << setw(25) << "|" << endl;
        cout << " ------------------------- " << endl;
    return 0;
}
