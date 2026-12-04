#include <bits/stdc++.h>
using namespace std;

vector<int> next_permutation1(vector<int> a){
    int n=a.size();
    int index = -1;
    for(int i=n-2;i>=0;i--){
        if(a[i]<a[i+1]){
            index = i;
            break;
        }
    }
    if(index==-1){
        reverse(a.begin(),a.end());
        return a;
    }
    for(int i=n-1;i>=0;i--){
        if(a[i]>a[index]){
            swap(a[i],a[index]);
            break;
        }
    }
    
    reverse(a.begin()+index+1,a.end());
    

    return a;
}

vector<int> Leaders_of_an_array(vector<int> nums){
    int maxi=INT_MIN;
    vector<int> ans;
    for(int i=nums.size()-1;i>=0;i--){
    if(maxi<nums[i]){
        maxi = nums[i];
        ans.push_back(nums[i]);
    }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int LongestSusscesive(vector<int> arr){

    // O(nlogn) time complexity

    // sort(arr.begin(),arr.end());
    // int last_min = INT_MIN;
    // int count=0;
    // int longestlength=1;
    // for(int i=0;i<arr.size();i++){
    //     if(arr[i]-1 == last_min){
    //         count++;
    //         last_min = arr[i];
    //     }else if(arr[i]!=last_min){
    //         count=1;
    //         last_min = arr[i];
    //     }
    //     longestlength = max(longestlength,count);
    // }
    // return longestlength;

    unordered_set<int> s;
    for(int i=0;i<arr.size();i++){
        s.insert(arr[i]);
    }
    int count=0;
    int ll=1;
    for(auto num : s){
        
        if(!(s.contains(num-1))){
            count=0;
            int i = num;
            while(s.contains(i)){
                i++;
                count++;
            }

        }
        ll = max(ll,count);
    }
    return ll;
}

vector<vector<int>> spiralmatrix1(int m,int n){
    vector<vector<int>> matrix(m,vector<int>(n));
    int k=1;
    int top=0;
    int bottom=m-1;
    int left=0;
    int right=n-1;
    while(m*n>=k){
        for(int i=left;i<=right && m*n>=k;i++){
            matrix[top][i]=k;
            k++;
        }
        top++;
        for(int i=top;i<=bottom && m*n>=k;i++){
            matrix[i][right]=k;
            k++;
        }
        right--;
        for(int i=right;i>=left && m*n>=k;i--){
            matrix[bottom][i]=k;
            k++;
        }
        bottom--;
        for(int i=bottom;i>=top && m*n>=k;i--){
            matrix[i][left]=k;
            k++;
        }
        left++;
    }

    return matrix;
}



int count_subarray_equ_k(int k,vector<int> arr){
    int count=0;
    int presum=0;
    map<int,int> s;
    s[0] = 1;
    for(int i=0;i<arr.size();i++){
        presum += arr[i];
        if(s.find(presum-k)!=s.end()){
            count += s[presum - k];
        }
        if(s.find(presum)!=s.end()){
            s[presum]++;
        }else{
            s[presum] = 1;
        }
    }
    return count;
}

//Pascal's Triangle

int pascals_triangle_with_row_col_ele(int row,int col){
    int n = row ;
    int r = col ;
    int result = 1;
    for(int i=1;i<r;i++){
        result = (result * (n-i) )/ i;
    }
    return result;
}

vector<int> pascals_triangle_return_nth_row(int n){
    vector<int> ans(n);
    ans[0]=1;
    int result=1;
    for(int i=1;i<n;i++){
        result = result * (n-i) / i;
        ans[i] = result;
    }
    return ans;
}

vector<vector<int>> pascals_triangle_whole(int n){
    vector<vector<int>> ans;
    for(int i=1;i<n+1;i++){
        ans.push_back(pascals_triangle_return_nth_row(i));
    }
    return ans;
}



int main() {
    // int n,k;
    // cin>>n>>k;
    // vector<int> arr(n);
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }


    int n;
    cin>>n;
    vector<vector<int>> ans = pascals_triangle_whole(n);

    for(int i=0; i<n;i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<' ';
        }
        cout<<endl;
    }
    
    // for(int i=0;i<ans.size();i++){
    //     cout<<ans[i]<< ' ';
    // }

    
    return 0;
}