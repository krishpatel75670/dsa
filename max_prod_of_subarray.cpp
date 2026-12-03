#include <bits/stdc++.h>
using namespace std;

int max_prod_of_subarray(vector<int> arr){

    // Brute force O(N^3)
    
    // int mx=INT_MIN;
    // for(int i=0;i<arr.size();i++){
    //     for(int j=i;j<arr.size();j++){
    //         int prod=1;
    //         for(int k=i;k<j+1;k++){
    //             prod = prod*arr[k];
    //         }
    //         mx = max(mx,prod);
    //     }
    // }
    // return mx;

    //better solution O(N^2)

    // int mx=INT_MIN;
    // for(int i=0;i<arr.size();i++){
    //     int prod=1;
    //     for(int j=i;j<arr.size();j++){
    //         prod = prod*arr[j];            
    //         mx = max(mx,prod);
    //     }
    // }
    // return mx;

    //optimal solution 

    int n = arr.size();
    int pref=1,suf=1;
    int mx=INT_MIN;
    for(int i=0;i<n;i++){
        if(pref == 0) pref = 1;
        if(suf == 0) suf = 1;

        pref = pref * arr[i];
        suf = suf * arr[n-i-1];
        mx = max(mx,max(pref,suf));
    }

    return mx;

}

int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<max_prod_of_subarray(arr)<<endl;

    return 0;
}