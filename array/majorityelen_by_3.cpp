#include <bits/stdc++.h>
using namespace std;

vector<int> majority_ele(vector<int> arr){
    vector<int> ans;

    // Better solution not optimal....

    // map<int,int> mpp;
    // for(int i=0;i<arr.size();i++){
    //     mpp[arr[i]]++;
    //     if(mpp[arr[i]]==(arr.size()/3)+1){
    //         ans.push_back(arr[i]);
    //         // cout<<arr[i]<<"m"<<endl;
    //     }
    // }



    // Optimal solution....
    int count1=0,count2=0;
    int el1=0,el2=0;
    for(int i=0;i<arr.size();i++){
        if(count1==0 && el2!=arr[i]){
            count1 = 1;
            el1 = arr[i];
        }else if(count2==0 && el1!=arr[i]){
            count2 = 1;
            el2 = arr[i];
        }else if(el1==arr[i]){
            count1++;
        }else if(el2==arr[i]){
            count2++;
        }else{
            count1--;
            count2--;
        }
    }
    int c1=0,c2=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==el1){
            c1++;
        }
        if(arr[i]==el2){
            c2++;
        }
    }
    if(c1>(arr.size()/3)){
        ans.push_back(el1);
    }
    if(c2>(arr.size()/3)){
        ans.push_back(el2);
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

    vector<int> ans = majority_ele(arr);
    // if(ans.size()==0){
    //     cout<<"nothing";
    // }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<' ';
    }

    return 0;
}