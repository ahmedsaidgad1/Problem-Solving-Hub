#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    bool space = false;
    cin >> str;

    for (int i = 0; i < str.length(); i++)
    {
        if (i + 2 < str.length() && str.substr(i, 3) == "WUB")
        {
            if (space)
            {
                cout << " ";
                space = false;
            }
            i += 2;
        }
        else
        {
            cout << str[i];
            space = true;
        }
    }

    return 0;
}