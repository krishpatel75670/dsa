#include<bits/stdc++.h>
using namespace std;


vector<vector<int>> rotatematrix(vector<vector<int>> matrix){
    // vector<vector<int>> ans(matrix.size(),vector<int>(matrix.size()));
    // Rotate left i don't know how??
    // for(int i=0;i<matrix.size();i++){
    //     for(int j=0;j<matrix.size();j++){
    //         ans[i][j] = matrix[j][matrix.size()-1-i];
    //     }
    // }
    // rotate right
    // for(int i=0;i<matrix.size();i++){
    //     for(int j=0;j<matrix.size();j++){
    //         ans[i][j] = matrix[matrix.size()-1-j][i];
    //     }
    // }


    for(int i=0;i<matrix.size();i++){
        for(int j=i+1;j<matrix.size();j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    for(int i=0;i<matrix.size();i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }


    return matrix;
}



int main(){
    int m,n;
    cin>>n;
    m = n;
    vector<vector<int>> matrix(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int k;
            cin>>k;
            matrix[i].push_back(k);
        }
    }



    matrix = rotatematrix(matrix);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<< ' ';
        }
        cout<<endl;
    }
    return 0;
}