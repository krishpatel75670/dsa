// here two problems
// 1. Painter's Partition Problem
// 2. Split Array - Largest Sum (leetcode 410)

// same question like these is last question which is Allocate books

// Here i use written code in Allocate books you don't

#include <bits/stdc++.h>
using namespace std;


pair<int,int> maximum_sum(const vector<int>& arr) {
    int ans = INT_MIN;
    int s=0;
    for (int i = 0; i < arr.size(); i++) {
        s = s + arr[i];
        if (ans < arr[i]) {
            ans = arr[i];
        }
    }
    return {ans,s};
}

int no_student_get_book(vector<int>& arr,int maxpage){
    int ans = 1;
    long long pagesstudent = 0;
    for(int i=0;i<arr.size();i++){
        if(pagesstudent+arr[i]<=maxpage){
            pagesstudent += arr[i];
        }else{
            ans++;
            pagesstudent = arr[i];
        }
    }
    return ans;
}


int allocate_books(vector<int> arr,int stu){
    auto [low, high] = maximum_sum(arr);
    int ans=INT_MAX;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(no_student_get_book(arr,mid)>stu) low = mid + 1;
        else {
            ans = min(ans,mid);
            high = mid - 1;
        }
    }
    return ans;

}

int painter_s_partition(vector<int> arr,int time){
    return allocate_books(arr,time);
}

int split_arr_largest_sum(vector<int> arr,int k){
    return allocate_books(arr,k);
}

int main() {
    int n,students;
    cin>>n>>students;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<"Max Pages:"<<allocate_books(arr,students)<<endl;
    cout<<"minimum of maximum times:"<<painter_s_partition(arr,students)<<endl;
    cout<<"Split Array Largest Sum:"<<split_arr_largest_sum(arr,students)<<endl;    
    return 0;
}
