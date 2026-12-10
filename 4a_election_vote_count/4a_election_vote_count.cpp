#include <iostream>
using namespace std;

int main() {
    int votes, candidate;
    int count[6] = {0};
    int spoilt = 0;

    cout << "Enter number of votes: ";
    cin >> votes;

    for (int i = 0; i < votes; i++) {
        cout << "Vote " << i + 1 << ": ";
        cin >> candidate;

        if (candidate >= 1 && candidate <= 5)
            count[candidate]++;
        else
            spoilt++;
    }

    cout << "\nVote count:\n";
    for (int i = 1; i <= 5; i++)
        cout << "Candidate " << i << ": " << count[i] << " votes\n";

    cout << "Spoilt ballots: " << spoilt << endl;
    return 0;
}
