#include <bits/stdc++.h>
using namespace std;


// Floor : largest number in array <= x 
// Ceil : smallest number in array >= x 


int floor(vector<int> arr,int x){
    int low=0;
    int high=arr.size()-1;
    int ans = high;
    while(high>=low){
        int mid = low + (high - low)/2;
        if(arr[mid]<=x){
            low = mid + 1;
            ans = mid;
        }else{
            high = mid - 1;
        }
    }
    return ans;
}

int ceil(vector<int> arr,int x){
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



int main() {
    int n,x;
    cin>>n>>x;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<arr[floor(arr,x)]<<endl<<arr[ceil(arr,x)]<<endl;


    return 0;
}