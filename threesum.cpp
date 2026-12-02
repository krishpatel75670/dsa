#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threesum(vector<int> arr){
    
    //brute force O(N^3)

    // set<vector<int>> st;
    // int n = arr.size();
    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j<n;j++){
    //         for(int k=j+1;k<n;k++){
    //             if(arr[i]+arr[j]+arr[k]==0){
    //                 vector<int> temp = {arr[i],arr[j],arr[k]};
    //                 sort(temp.begin(),temp.end());
    //                 st.insert(temp); 
    //             }
    //         }
    //     }
    // }
    // vector<vector<int>> ans(st.begin(),st.end());
    // return ans;


    //Better solution  => TC=O(N^2 Log(N)) SC=O(N)

    // set<vector<int>> st;
    // int n=arr.size();
    
    // for(int i=0;i<n;i++){
    //     map<int,int> mp;
    //     for(int j=i+1;j<n;j++){
    //         if(mp[-(arr[i]+arr[j])]==1){
    //             vector<int> temp = {arr[i],arr[j],-(arr[i]+arr[j])};
    //             sort(temp.begin(),temp.end());
    //             st.insert(temp);
    //         }
    //         else{
    //             mp[arr[j]]=1;
    //         }
    //     }
    // }

    // vector<vector<int>> ans(st.begin(),st.end());
    // return ans;


    //Optimal solution TC=O(NlogN)+O(N^2)  ("used two pointer approach")

    vector<vector<int>> ans;

    sort(arr.begin(),arr.end());
    for(int i=0;i<arr.size();i++){
        if(i>0 && arr[i]==arr[i-1]) continue;
        int j = i+1;
        int k = arr.size()-1;
        while (j<k)
        {
            if(arr[i]+arr[j]+arr[k]>0){
                k--;
            }else if(arr[i]+arr[j]+arr[k]<0){
                j++;
            }else{
                vector<int> temp = {arr[i],arr[j],arr[k]};
                ans.push_back(temp);
                j++;
                k--;
                while(j<k && arr[j]==arr[j-1]) j++;
                while(j<k && arr[k]==arr[k+1]) k--;
            }
        }
        


    }


    return ans;

}


int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<vector<int>> ans = threesum(arr);
    for(int j=0;j<ans.size();j++){

        for(int i=0;i<ans[j].size();i++){
            cout<<ans[j][i]<<' ';
        }
        cout<<endl;
    }

    return 0;
}