#include <bits/stdc++.h>
using namespace std;


vector<vector<int>> foursum(vector<int> arr, int target) {
    // Brute force => TC = O(N^4)
    // Similar to the 3Sum problem brute force

    // Better solution => TC = O(N^3 log N)
    // Similar to the 3Sum problem's better solution with one extra outer loop

    // Optimal solution => TC = O(N^3), SC = O(1) (excluding output space)
    vector<vector<int>> ans;
    int n = arr.size();
    if (n < 4) return ans;

    sort(arr.begin(), arr.end());

    for (int l = 0; l < n - 3; l++) {
        // Skip duplicate values for the 1st element
        if (l > 0 && arr[l] == arr[l - 1]) continue;

        for (int i = l + 1; i < n - 2; i++) {
            // Skip duplicate values for the 2nd element (only after its first valid index l + 1)
            if (i > l + 1 && arr[i] == arr[i - 1]) continue;

            int j = i + 1;
            int k = n - 1;

            while (j < k) {
                // Cast to long long to prevent signed integer overflow
                long long sum = (long long)arr[l] + arr[i] + arr[j] + arr[k];

                if (sum > target) {
                    k--;
                } else if (sum < target) {
                    j++;
                } else {
                    ans.push_back({arr[l], arr[i], arr[j], arr[k]});
                    j++;
                    k--;
                    // Skip duplicate values for the 3rd and 4th elements
                    while (j < k && arr[j] == arr[j - 1]) j++;
                    while (j < k && arr[k] == arr[k + 1]) k--;
                }
            }
        }
    }

    return ans;
}



int main() {
    int n,target;
    cin>>n>>target;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<vector<int>> ans = foursum(arr,target);
    for(int j=0;j<ans.size();j++){

        for(int i=0;i<ans[j].size();i++){
            cout<<ans[j][i]<<' ';
        }
        cout<<endl;
    }

    return 0;
}
    