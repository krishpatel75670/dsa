#include <bits/stdc++.h>
using namespace std;

int row_with_max_of_1s_in_2D_arr(vector<vector<int>> arr){
    int m = arr.size();
    int n = arr[0].size();
    int ans = m;
    int idx = -1;
    for(int i=0;i<m;i++){
        int low = 0,high=n-1;
        int z = m;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(arr[i][mid]==1){
                z = mid;
                high = mid - 1;
            }else low = mid + 1;
        }
        if(ans>z){
            ans = z;
            idx = i;
        }
    }
    return idx;
}


int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> arr(m, vector<int>(n));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    cout << row_with_max_of_1s_in_2D_arr(arr) << endl;

    return 0;
}