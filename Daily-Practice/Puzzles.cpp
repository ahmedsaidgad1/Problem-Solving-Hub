#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> vnum(m);
    for (int i = 0; i < m; i++)
    {
        cin >> vnum[i];
    }

    sort(vnum.begin(), vnum.end());

    int min_diff = vnum[n - 1] - vnum[0];

    for (int i = 1; i + n - 1 < m; i++)
    {
        int current_diff = vnum[i + n - 1] - vnum[i];
        min_diff = min(min_diff, current_diff);
    }

    cout << min_diff << "\n";

    return 0;
}