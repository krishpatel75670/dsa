#include <bits/stdc++.h>
using namespace std;

int search_rotated_sorted_array_II(vector<int> arr,int target){
    int n = arr.size();
    int high = n-1,low = 0;
    while (high>=low){
        int mid = low + (high - low)/2;
        if(arr[mid]==target) return mid;
        if(arr[mid]==arr[low] && arr[mid]==arr[high]){
            low++;
            high--;
            continue;
        }
        if(arr[mid]>=arr[low]){
            if(target<=arr[mid] && target>=arr[low]) high = mid - 1;
            else low = mid + 1;

        }else if(arr[mid]<=arr[high]){
            if(target<=arr[high] && target>=arr[mid]) low = mid + 1;
            else high = mid - 1;
        }

    }
    return -1;
    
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
    cout<<search_rotated_sorted_array_II(arr,target)<<endl;

    return 0;
}