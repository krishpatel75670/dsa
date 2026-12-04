#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> merge_overlapping_intervals(vector<vector<int>> arr){

    //TC=O(NlogN)+O(N) 
    //when i write this code i am writing for brute force eventually i wrote optimal by my own knowladge.
    vector<vector<int>> ans;
    sort(arr.begin(),arr.end());
    vector<int> temp=arr[0];
    for(int i=1;i<arr.size();i++){
        if(temp[1]>=arr[i][0]){
            temp[1]=max(temp[1],arr[i][1]);
        }else{
            ans.push_back(temp);
            temp = arr[i];
        }
    }
    ans.push_back(temp);


    return ans;
}


int main() {
    int n;
    cin>>n;
    vector<vector<int>> arr(n,vector<int>(2));
    for(int i=0;i<n;i++){
        cin>>arr[i][0]>>arr[i][1];
    }
    
    vector<vector<int>> ans = merge_overlapping_intervals(arr);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i][0]<<' '<<ans[i][1]<<endl;
    }


    return 0;
}