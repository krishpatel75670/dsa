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

int findbouqets(vector<int> arr,int day,int k){
    int cnt=0;
    int bouqets=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<=day) {
            cnt++;
        }else{
            bouqets += (cnt/k);
            cnt = 0;
        }
    }
    bouqets += (cnt/k);
    return bouqets;
}


int minimum_no_days_for_m_bouqets(vector<int> arr,int m,int k){
    if (1LL * m * k > arr.size()) return -1;
    int low = minimum(arr),high = maximum(arr);
    int ans = high;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(findbouqets(arr,mid,k)>=m){
            high = mid - 1;
            ans =   mid;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<minimum_no_days_for_m_bouqets(arr,m,k)<<endl; 
    return 0;
}