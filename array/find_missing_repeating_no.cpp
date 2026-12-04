#include <bits/stdc++.h>
using namespace std;

vector<int> solve(vector<int> arr){

    // Brute force O(N^2)

    // int miss=-1,repeat=-1;
    // for(int i=1;i<arr.size()+1;i++){
    //     int ct=0;
    //     for(int j=0;j<arr.size();j++){
    //         if(arr[j]==i){
    //             ct++;
    //         }
    //     }
    //     if(ct==2) repeat=i;
    //     else if(ct==0) miss=i;
    //     if(miss!=-1 && repeat!=-1){
    //         break;
    //     }
    // }

    // return {miss,repeat};



    // Better solution TC=O(2N) SC=O(N)

    // map<int ,int> mpp;
    // for(int i=0;i<arr.size();i++){
    //     mpp[arr[i]]++;
    // }
    // int repeat=-1;
    // int miss=-1;
    // for(int i=1;i<arr.size()+1;i++){
    //     if(mpp[i]==2) repeat=i;
    //     else if(mpp[i]==0) miss=i;
    //     if(miss!=-1 && repeat!=-1){
    //         break;
    //     }
    // }
    // return {miss,repeat};



    // OPtimal solution TC=O(N) SC=O(1) Using summation 

    int sm=0;
    int sqsum=0;
    for(int i=0;i<arr.size();i++){
        sm = sm + arr[i];
        sm = sm - i-1;
        sqsum = sqsum + (arr[i]*arr[i]);
        sqsum = sqsum - ((i+1)*(i+1)); 
    }
    sqsum = sqsum / sm;
    
    int repeating = (sm + sqsum)/2;
    int missing = (sqsum - repeating);
    return {repeating,missing};



    // OPtimal solution TC=O(3N) SC=O(1) Using Xor 

    // int n = arr.size();
    // int xr = 0;
    // for(int i=0;i<n;i++){
    //     xr = xr ^ arr[i];
    //     xr = xr ^ (i+1);
    // }
    // int bitno=0;
    // while(1){
    //     if((xr & (1<<bitno))!=0){
    //         break;
    //     }
    //     bitno++;
    // }

    // int zero=0;
    // int one=0;
    // for(int i=0;i<n;i++){
    //     if((arr[i] & (1<<bitno))!=0){
    //         one = one ^ arr[i];
    //     }else{
    //         zero = zero ^ arr[i];
    //     }
    //     if(((i+1) & (1<<bitno))!=0){
    //         one = one ^ (i+1);
    //     }else{
    //         zero = zero ^ (i+1);
    //     }
        
    // }
    // int cnt=0;
    // for(int i=0;i<n;i++) {
    //     if(arr[i]==zero){
    //         cnt++;
    //     }
    // }
    // if(cnt==2) return {zero,one};
    // return {one, zero};
    
}

int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int a=solve(arr)[0];
    int b=solve(arr)[1];
    cout<<a<<' '<<b<<endl;
    return 0;
}