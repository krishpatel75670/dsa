#include <bits/stdc++.h>
using namespace std;

// https://leetcode.com/problems/reverse-pairs/


void merge(vector<int>& arr, int low, int mid, int high) {
    vector<int> temp;
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left++]);
        } else {
            temp.push_back(arr[right++]);
        }
    }

    while (left <= mid) {
        temp.push_back(arr[left++]);
    }
    while (right <= high) {
        temp.push_back(arr[right++]);
    }

    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}

int countPairs(vector<int>& arr, int low, int mid, int high) {
    int right = mid + 1;
    int count = 0;

    // For every element in the left sorted half, find how many elements 
    // in the right sorted half satisfy the condition arr[i] > 2 * arr[j]
    for (int i = low; i <= mid; i++) {
        // Use 2LL to prevent integer overflow when multiplying by 2
        while (right <= high && arr[i] > 2LL * arr[right]) {
            right++;
        }
        count += (right - (mid + 1));
    }
    return count;
}

int mergeSort(vector<int>& arr, int low, int high) {
    int count = 0;
    if (low >= high) return count;

    int mid = low + (high - low) / 2;
    count += mergeSort(arr, low, mid);        // Left half
    count += mergeSort(arr, mid + 1, high);   // Right half
    count += countPairs(arr, low, mid, high); // Count cross-pairs before merging
    merge(arr, low, mid, high);               // Merge sorted halves

    return count;
}




int Reverse_Pairs(vector<int> arr){
    
    //Brute force  O(N^2)
    
    // int n = arr.size();
    // int count=0;
    // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
            //         if(arr[i] > (2*arr[j])){
                //             count++;
                //         }
                //     }
                // }
                // return count;
                
                
    return mergeSort(arr, 0, arr.size() - 1);

}

int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<Reverse_Pairs(arr)<<endl;

    return 0;
}