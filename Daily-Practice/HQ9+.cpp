#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    cin >> str;

    if (str.find_first_of("HQ9") != string::npos)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}