#include <bits/stdc++.h>
using namespace std;

bool search_in_2d_martix_I(vector<vector<int>> arr,int target){
    int m = arr.size(),n=arr[0].size();
    int low = 0,high = (m*n)-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        int row = mid/n,col=mid%n;
        if(arr[row][col]==target){
            return true;
        }else if(arr[row][col]>target){
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return false;
}

int main() {
    int m, n,target;
    cin >> m >> n >> target;

    vector<vector<int>> arr(m, vector<int>(n));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    cout<<search_in_2d_martix_I(arr,target)<<endl;
    return 0;
}