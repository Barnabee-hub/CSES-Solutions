#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, l;
    cin >> n;

    // Vector of pairs: (value, index)
    vector<pair<int, int>> j;

    // Read input and store the number and its index
    for (int i = 0; i < n; i++) {
        cin >> m;
        j.emplace_back(m, i);  
    }

    // Sort by the number (value part of the pair)
    sort(j.begin(), j.end());

    // Initialize rounds count
    l = 1;  // Start with the first round

    // Compare indices to detect breaks
    for (int i = 0; i < n - 1; i++) {
        if (j[i].second > j[i + 1].second) {
            l++;  // Increment rounds if there's a break
        }
    }

    // Output the number of rounds
    cout << l;

    return 0;
}
