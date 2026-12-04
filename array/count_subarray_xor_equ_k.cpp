#include <bits/stdc++.h>
using namespace std;


int count_subarray_xor_equ_k(vector<int> arr,int k){

    //brute force solution with time complexity O(N^3)

    // int count=0;
    // for(int i=0;i<arr.size();i++){
    //     for(int j=i;j<arr.size();j++){
    //         int cr = 0;
    //         for(int k=i;k<j+1;k++){
    //             cr = cr ^ arr[k];
    //         }
    //         if(cr==k){
    //             count++;
    //         }
    //     }
    // }
    // return count;

    //Better solution with TC=O(N^2) SC=O(1)

    // int count=0;
    // for(int i=0;i<arr.size();i++){
    //     int xor1=0;
    //     for(int j=i;j<arr.size();j++){
    //         xor1 = xor1 ^ arr[j];
    //         if(xor1==k){
    //             count++;
    //         }
    //     }
    // }
    // return count;

    //Optimal solution with TC=O(N) SC=O(N) worst case when all are unique elements

    map<int,int> mpp;
    mpp[0]=1;
    int xr=0;
    int count=0;
    for(int i=0;i<arr.size();i++){
        xr = xr ^ arr[i];
        mpp[xr]++;
        int x = xr ^ k;
        count += mpp[x];
    }
    return count;
}
int main() {
    int n,target;
    cin>>n>>target;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<count_subarray_xor_equ_k(arr,target)<<endl;;
    return 0;
}