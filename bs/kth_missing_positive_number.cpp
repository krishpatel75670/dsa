#include <bits/stdc++.h>
using namespace std;

int kth_missing_positive_number(vector<int> arr,int k){
    int low = 0,high = arr.size()-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        int c = arr[mid] - mid - 1;
        if(c>=k){
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return low + k;  
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<kth_missing_positive_number(arr,k)<<endl;
    return 0;
}