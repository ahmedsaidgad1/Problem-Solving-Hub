#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        vector<int> vnum(3);
        cin >> vnum[0] >> vnum[1] >> vnum[2];
        sort(vnum.begin(), vnum.end());
        cout << vnum[1] << endl;
    }
    return 0;
}