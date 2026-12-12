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
int minimum(const vector<int>& arr) {
    int ans = INT_MAX;
    for (int i = 0; i < arr.size(); i++) {
        if (ans > arr[i]) {
            ans = arr[i];
        }
    }
    return ans;
}

int find_divisor(vector<int> arr,int k){
    int ans = 0;
    for(int i=0;i<arr.size();i++){
        ans += ceil((double)arr[i]/k);
    }
    return ans;
}

int smallest_divisor(vector<int> arr,int threshold){
    if(arr.size()>threshold) return -1;
    int low = 1,high = maximum(arr);
    int ans = INT_MAX;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(find_divisor(arr,mid)<=threshold){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;

}

int main() {
    int n,threshold;
    cin>>n>>threshold;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<smallest_divisor(arr,threshold)<<endl;

    return 0;
}