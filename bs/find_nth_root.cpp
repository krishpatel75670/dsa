#include <bits/stdc++.h>
using namespace std;

// Returns:
// 1 if k^n == m
// 0 if k^n < m
// 2 if k^n > m
int check_power(int k, int n, int m) {
    long long ans = 1;
    for (int i = 0; i < n; i++) {
        ans = ans * k;
        if (ans > m) return 2; // Exit early before overflow happens
    }
    if (ans == m) return 1;
    return 0;
}

int nth_root(int m, int n) {
    if (m == 0) return 0;
    int low = 1, high = m;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        int val = check_power(mid, n, m);
        
        if (val == 1) return mid;
        else if (val == 2) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

int main() {
    int m, n;
    cin >> m >> n;
    cout << nth_root(m, n) << endl;
    return 0;
}
