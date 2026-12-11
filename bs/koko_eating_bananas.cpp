#include <bits/stdc++.h>
using namespace std;

int maximum(const vector<int>& arr) {
    int ans = INT_MIN;
    for (int i = 0; i < arr.size(); i++) {
        if (ans < arr[i]) {
            ans = arr[i];
        }
    }
    return ans;
}

long long findTime(const vector<int>& arr, int b) {
    long long ans = 0;
    for (int i = 0; i < arr.size(); i++) {
        ans += (arr[i] + (long long)b - 1) / b; 
    }
    return ans;
}

int koko_eating_bananas(const vector<int>& arr, int h) {
    int mx = maximum(arr);
    int low = 1, high = mx;
    int ans = mx; 

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (findTime(arr, mid) > h) {
            low = mid + 1;
        } else {
            ans = mid;
            high = mid - 1;
        }
    }
    return ans;
}

int main() {
    int n, h;
    cin >> n >> h;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << koko_eating_bananas(arr, h) << endl;
    return 0;
}
