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

bool cowplace(vector<int> arr,int dist,int cows){
    int cntcow = 1,last = arr[0];
    for(int i=0;i<arr.size();i++){
        if(arr[i]-last >= dist){
            cntcow++;
            last = arr[i];
        }
    }
    if(cntcow>=cows) return true;
    else return false;
}

int aggressive_cows(vector<int> arr,int cows){
    sort(arr.begin(),arr.end());
    int low = 0,high = maximum(arr)-1;
    int ans = -1;

    while(low<=high){
        int mid = low + (high - mid)/2;
        if(cowplace(arr,mid,cows)){
            low = mid + 1;
            ans = mid;
        }else{
            high = mid - 1;
        }
    }
    return ans;


}

int main() {
    int n,cows;
    cin>>n>>cows;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<aggressive_cows(arr,cows)<<endl;
    return 0;
}