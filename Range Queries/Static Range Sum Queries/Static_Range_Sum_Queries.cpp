#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, p, first, sec;
    cin >> n >> p;  

    vector<long long> arr(n + 1); 
    arr[0] = 0;

    for (int i = 1; i <= n; i++) { 
        cin >> arr[i];
        arr[i] += arr[i - 1];   
    }

    for (int y = 0; y < p; y++) {
        cin >> first >> sec;         
        cout << arr[sec] - arr[first - 1] << "\n";
    }

    return 0;
}

  

