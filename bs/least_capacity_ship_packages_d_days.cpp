#include <bits/stdc++.h>
using namespace std;

int sum(const vector<int>& arr) {
    int ans = 0;
    for (int i = 0; i < arr.size(); i++) {
        ans += arr[i];
    }
    return ans;
}
int maximum(const vector<int>& arr) {
    int ans = INT_MIN;
    for (int i = 0; i < arr.size(); i++) {
        if (ans < arr[i]) {
            ans = arr[i];
        }
    }
    return ans;
}

int find_days(vector<int> arr,int m){
    int cnt=0,s=0;
    for(int i=0;i<arr.size();i++){
        s = s + arr[i];
        if(s>m){
            cnt++;
            s = arr[i];
        }
    }
    cnt++;
    
    return cnt;
}

int least_capacity_ship_packages_d_days(vector<int> arr,int days){
    int low = maximum(arr),high = sum(arr);
    int ans = -1;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(find_days(arr,mid)<=days){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;

}

int main() {
    int n,days;
    cin>>n>>days;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<least_capacity_ship_packages_d_days(arr,days)<<endl;
    return 0;
}