#include <bits/stdc++.h>
using namespace std;

pair<int,int> search_in_2d_martix_II(vector<vector<int>> arr,int target){
    int m = arr.size(),n=arr[0].size();
    int row=0,col=m-1;
    while(row<n && col>0){
        if(arr[row][col]==target) return {row,col};
        else if(arr[row][col]>target) col--;
        else row++;
    }
    return {-1,-1};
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

    int f = search_in_2d_martix_II(arr,target).first;
    int s = search_in_2d_martix_II(arr,target).second;
    cout<<f<<' '<<s<<endl;
    return 0;
}