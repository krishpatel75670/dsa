#include <bits/stdc++.h>
using namespace std;

int minimum_value_in_sorted_rotated_array_I(vector<int> arr){
    int n = arr.size();
    int low=0,high=n-1;
    int mn = INT_MAX;
    int index=-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]<=arr[high]){
            // sorted right side
            mn = min(mn,arr[mid]);
            if(mn==arr[mid]) index=mid;
            high = mid - 1;

        }else{
            //sorted left side
            mn = min(mn,arr[low]);
            if(mn==arr[low]) index=low;

            low = mid + 1;
        }
    }
    return index;
}


int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<minimum_value_in_sorted_rotated_array_I(arr)<<endl;

    return 0;
}