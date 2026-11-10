#include <bits/stdc++.h>
using namespace std;

// Check if a number is prime (Brute force)
// A prime number has exactly 2 divisors: 1 and itself
// TC -> O(N)
bool isPrimeBrute(int n) {
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            cnt++;
        }
    }
    return cnt == 2;
}

// Check if a number is prime (Optimal)
// Divisors come in pairs (i, n/i), so we only need to go till sqrt(n)
// TC -> O(sqrt(N))
bool isPrimeOptimal(int n) {
    int cnt = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            cnt++;
            if ((n / i) != i) {
                cnt++;
            }
        }
    }
    return cnt == 2;
}

// GCD / HCF (Brute force)
// Check every i from 1 to min(n1, n2); the last i dividing both is the GCD
// TC -> O(min(N1, N2))
int gcdBrute(int n1, int n2) {
    int gcd = 1;
    for (int i = 1; i <= min(n1, n2); i++) {
        if (n1 % i == 0 && n2 % i == 0) {
            gcd = i;
        }
    }
    return gcd;
}

// GCD / HCF (Better)
// Loop backwards from min(n1, n2); the first i dividing both is the GCD, so break
// TC -> O(min(N1, N2)) in worst case, but stops early in many cases
int gcdBetter(int n1, int n2) {
    for (int i = min(n1, n2); i >= 1; i--) {
        if (n1 % i == 0 && n2 % i == 0) {
            return i; // same as print(i) + break
        }
    }
    return 1;
}

// GCD / HCF (Optimal) - Euclidean Algorithm
// gcd(a, b) = gcd(a % b, b) when a > b; keep reducing the larger one
// until one of them becomes 0, the other one is the GCD
// TC -> O(log_phi(min(a, b)))
int gcdEuclidean(int a, int b) {
    while (a > 0 && b > 0) {
        if (a > b) {
            a = a % b;
        } else {
            b = b % a;
        }
    }
    if (a == 0) {
        return b;
    }
    return a;
}

int main() {
    int n;
    cin >> n;
    if (isPrimeBrute(n)) {
        cout << "Brute: " << n << " is a prime number" << endl;
    } else {
        cout << "Brute: " << n << " is not a prime number" << endl;
    }
    if (isPrimeOptimal(n)) {
        cout << "Optimal: " << n << " is a prime number" << endl;
    } else {
        cout << "Optimal: " << n << " is not a prime number" << endl;
    }

    int n1, n2;
    cin >> n1 >> n2;
    cout << "GCD (Brute) of " << n1 << " and " << n2 << " is " << gcdBrute(n1, n2) << endl;
    cout << "GCD (Better) of " << n1 << " and " << n2 << " is " << gcdBetter(n1, n2) << endl;
    cout << "GCD (Euclidean) of " << n1 << " and " << n2 << " is " << gcdEuclidean(n1, n2) << endl;
    return 0;
}
