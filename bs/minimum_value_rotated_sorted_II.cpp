#include <bits/stdc++.h>
using namespace std;

int minimum_value_in_sorted_rotated_array_II(vector<int> arr){
    int n = arr.size();
    int low=0,high=n-1;
    int mn = INT_MAX;
    while(low<=high){
        // if(arr[low]<arr[high]) return arr[low];
        int mid = low + (high - low)/2;
        if(arr[mid]==arr[low] && arr[mid]==arr[high]){
            mn = min(mn,arr[mid]);
            low++;
            high--;
            continue;
        }
        if(arr[mid]<=arr[high]){
            // sorted right side
            mn = min(mn,arr[mid]);
            high = mid - 1;

        }else{
            //sorted left side
            mn = min(mn,arr[low]);
            low = mid + 1;
        }
    }
    return mn;
}


int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<minimum_value_in_sorted_rotated_array_II(arr)<<endl;

    return 0;
}