#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> vn(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vn[i];
    }
    sort(vn.begin(), vn.end());

    for (int i = 0; i < n; i++)
    {
        cout << vn[i] << " ";
    }

    return 0;
}