#include <bits/stdc++.h>
using namespace std;

vector<int> merger_sorted_array(vector<int> arr1,vector<int> arr2){

    // brute force O(N+M) but SC=O(N+M)


    int n = arr1.size();
    int m = arr2.size();
    vector<int> ans;
    int a=0;
    int b=0;
    while (a<n && b<m)
    {
        if(arr1[a]>=arr2[b]){
            ans.push_back(arr2[b]);
            b++;
        }else{
            ans.push_back(arr1[a]);
            a++;
        }
    }
    while(a<n){
        ans.push_back(arr1[a]);
        a++;
    }
    while (b<m)
    {
        ans.push_back(arr2[b]);
        b++;
    }
    return ans;


    //two optimal solution has slightly higher TC by O(logN+M)
    // if you want that then go this link of youtube 
    // Must go in this link
    // https://www.youtube.com/watch?v=n7uwj04E0I4&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=41

}


int main() {
    int n,m;
    cin>>n>>m;
    vector<int> arr1(n);
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    vector<int> arr2(m);
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }

    vector<int> ans = merger_sorted_array(arr1,arr2);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<' ';
    }
    return 0;
}