#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t > 0)
    {
        string str;
        cin >> str;

        int firstDigit = str[0] - '0';
        int secondDigit = str[1] - '0';

        cout << firstDigit + secondDigit << endl;
        t--;
    }
}
