#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t > 0)
    {
        int n, k;
        cin >> n >> k;

        bool found = false;

        vector<int> Vnum(n);
        for (int i = 0; i < n; i++)
        {
            cin >> Vnum[i];
            if (Vnum[i] == k)
                found = true;
        }
        if (found)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
        t--;
    }
    return 0;
}