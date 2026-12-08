#include <bits/stdc++.h>
using namespace std;


void first_last_occurance(vector<int> arr,int x){
    int first=-1,last=-1;

    //brute force solution O(N)

    // for(int i=0;i<arr.size();i++){
    //     if(arr[i]==x){
    //         if(first==-1) first=i;
    //         last = i;
    //     }
    // }
    // cout<<first<<' '<<last<<endl;



    // use directly the lower_bound upper_bound

    // first = lower_bound(arr.begin(),arr.end(),x)-arr.begin();
    // last = upper_bound(arr.begin(),arr.end(),x)-arr.begin()-1;

    // cout<<first<<' '<<last<<endl;




    //best solution

    int n=arr.size();
    int low = 0,high = n-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]==x){
            first = mid;
            high = mid - 1;
        }else if(arr[mid]>x) high = mid - 1;
        else low = mid + 1;
    }

    low = 0,high = n-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]==x){
            last = mid;
            low = mid + 1;
        }else if(arr[mid]>x) high = mid - 1;
        else low = mid + 1;
    }

    cout<<first<<' '<<last<<endl;


}

int main() {
    int n,x;
    cin>>n>>x;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    first_last_occurance(arr,x);
    
    return 0;
}