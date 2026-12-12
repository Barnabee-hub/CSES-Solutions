#include <iostream>
#include <unordered_map>
using namespace std;

#define int int64_t
const int MOD = 1e9 + 7;

// Fast modular exponentiation
int modpow(int a, int b, int m) {
    int res = 1;
    a %= m;
    while (b) {
        if (b & 1) res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

// Compute factorial modulo MOD
int factorial(int n, int mod) {
    int res = 1;
    for (int i = 2; i <= n; ++i) {
        res = (res * i) % mod;
    }
    return res;
}

signed main() {
    unordered_map<char, int> freq;
    string b;
    cin >> b;

    for (char c : b) {
        freq[c]++;
    }

    int n = b.size();
    int numerator = factorial(n, MOD);  // n!
    int denominator = 1;

    for (auto [ch, count] : freq) {
        denominator = (denominator * factorial(count, MOD)) % MOD;
    }

    // Modular inverse of denominator using Fermat's little theorem
    int denom_inv = modpow(denominator, MOD - 2, MOD);

    int result = (numerator * denom_inv) % MOD;
    cout << result << "\n";

    return 0;
}
