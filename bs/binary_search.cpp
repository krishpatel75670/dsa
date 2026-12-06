#include <bits/stdc++.h>
using namespace std;

int binary_search_iterative(vector<int> arr,int target){
    int low = 0;
    int high = arr.size()-1;
    while(low<=high){
        int mid = (high + low) / 2;     // here we write mid = low + (high - low)/2 bcz if high=INT_MAX and also low=INT_MAX that's why overflow heppen
        if(arr[mid]==target) {
            return mid;
        }
        else if(arr[mid]>target) high=mid-1;
        else low = mid+1;
    }
    return -1;
}

int binary_search_recursion(vector<int> arr,int low,int high,int target){
    if(low>high) return -1;
    int mid=(low+high)/2;
    if(arr[mid ]==target) return mid;
    else if(arr[mid]>target) return binary_search_recursion(arr,low,mid-1,target);
    else return binary_search_recursion(arr,mid+1,high,target);

}
int binary_return_form(vector<int> arr,int target){
    return binary_search_recursion(arr,0,arr.size()-1,target);
}


int main() {
    int n;
    cin>>n;
    int target;
    cin>>target;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<binary_return_form(arr,target)<<endl;

    return 0;
}