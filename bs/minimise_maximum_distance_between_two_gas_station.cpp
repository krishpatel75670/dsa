#include <bits/stdc++.h>
using namespace std;

// these two function for binary search approach
int check(const vector<int>& arr, double mid) {
    int stations = 0;
    for (int i = 0; i < arr.size() - 1; i++) {
        double diff = arr[i + 1] - arr[i];
        int num_in_between = diff / mid;
        // If diff is cleanly divisible by mid, we need 1 less station
        if (diff == num_in_between * mid) {
            num_in_between--;
        }
        stations += num_in_between;
    }
    return stations; // Fixed: return count, not mid
}

int maximum_diff(const vector<int>& arr) {
    int ans = INT_MIN;
    for (int i = 0; i < arr.size()-1; i++) {
        ans = max(ans,arr[i+1]-arr[i]);
    }
    return ans;
}

double solve(vector<int> arr,int k){

    // Brute force solution

    // vector<int> how(arr.size(),0);
    // while(k--){
    //     int maxindex=-1;
    //     double maxval=-1;
    //     for(int i=0;i<arr.size()-1;i++){
    //         int diff = arr[i+1]-arr[i];
    //         double sectionlen = diff/(how[i]+1);
    //         maxval = max(maxval,sectionlen);
    //         if(maxval==sectionlen) maxindex = i;
    //     }
    //     how[maxindex]++;
    // }
    // double ansmax = -1;
    // for(int i=0;i<arr.size()-1;i++){
    //     ansmax = max(ansmax,(arr[i+1]-arr[i])/(double)(how[i]+1));
    // }
    // return ansmax;



    //priority Queue solution

    // vector<int> how(arr.size(),0);
    // priority_queue<pair<double,int>> pq;
    // for(int i=0;i<arr.size()-1;i++){
    //     double diff = (arr[i+1]-arr[i]);
    //     pq.push({diff,i});
    // }
    // for(int z=1;z<=k;z++){
    //     auto [val , idx] = pq.top();
    //     how[idx]++;
    //     pq.pop();
    //     pq.push({(arr[idx+1]-arr[idx])/(how[idx]+1),idx});
    // }
    
    // return pq.top().first;




    //Optimal and Binary search solution
    
    double low = 0,high=(double)maximum_diff(arr);
    while(high-low>1e-6){
        double mid = low + (high - low)/2.0;
        
        if(check(arr,mid)>(double)k){
            low = mid;
        }else{
            high = mid;
        }
    }
    return high;


    
    

}


int main() {
    int n,k;
    cin>>n>>k;
    vector<int> arr(n,0);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<solve(arr,k)<<endl;
    return 0;
}