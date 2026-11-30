#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> cards(n);
    for (int i = 0; i < n; i++)
    {
        cin >> cards[i];
    }

    int left = 0, right = n - 1;
    int sereja = 0, dima = 0;
    bool sereja_turn = true;

    while (left <= right)
    {
        int chosen_card;
        if (cards[left] > cards[right])
        {
            chosen_card = cards[left];
            left++;
        }
        else
        {
            chosen_card = cards[right];
            right--;
        }

        if (sereja_turn)
        {
            sereja += chosen_card;
        }
        else
        {
            dima += chosen_card;
        }

        sereja_turn = !sereja_turn;
    }

    cout << sereja << " " << dima << endl;

    return 0;
}