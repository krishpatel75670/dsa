#include <bits/stdc++.h>
using namespace std;

int peak_ele(vector<int> arr){
    int n = arr.size();


    //Brute force solution linear search

    // for(int i=0;i<n;i++){
    //     if((i==0 || arr[i-1]<arr[i]) && (i==n-1 || arr[i]>arr[i+1])){
    //         return i;
    //     }
    // }


    //Better solution 
    //if there is only one peak

    // if(n==1) return 0;
    // if(arr[0]>arr[1]) {
    //     return 0;
    // }
    // if(arr[n-1]>arr[n-2]){
    //     return n-1;
    // }

    // int low=1,high=n-2;
    // while(low<=high){
    //     int mid = low + (high - low)/2;
    //     if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
    //          return mid;
    //     }
    //     if(arr[mid]>arr[mid-1]) low = mid + 1;
    //     else if(arr[mid]>arr[mid+1]) high = mid - 1;
    // }
    //return -1;



    // If there are multiple peaks

    
    if(n==1) return 0;
    if(arr[0]>arr[1]) {
        return 0;
    }
    if(arr[n-1]>arr[n-2]){
        return n-1;
    }

    int low=1,high=n-2;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
             return mid;
        }
        if(arr[mid]>arr[mid-1]) low = mid + 1;
        else high = mid - 1;
    }
    return -1;



}

int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<peak_ele(arr);
    return 0;
}