#include <bits/stdc++.h>
using namespace std;

int lowerbound(vector<int> arr,int x){
    int low=0;
    int high=arr.size()-1;
    int ans = high;
    while(high>=low){
        int mid = low + (high - low)/2;
        if(arr[mid]>=x){
            high = mid - 1;
            ans = mid;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}

int upperbound(vector<int> arr,int x){
    int low=0;
    int high=arr.size()-1;
    int ans = high;
    while(high>=low){
        int mid = low + (high - low)/2;
        if(arr[mid]>x){
            high = mid - 1;
            ans = mid;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}



int main() {
    int n,x;
    cin>>n>>x;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<upperbound(arr,x)<<endl;


    return 0;
}