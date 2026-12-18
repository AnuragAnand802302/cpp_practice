#include <bits/stdc++.h>
using namespace std;

bool isQualified(int row, int col, vector<string>& ds,int n){
    int drow = row;
    int dcol = col;
    while(row<n && col>=0){
        if(ds[row][col] == 'Q') return false;
        row++; col--;
    }
    row = drow;
    col = dcol;
    while(row>=0 && col>=0){
        if(ds[row][col] == 'Q') return false;
        row--; col--;
    }

    row = drow;
    col = dcol;

    while(col>=0){
        if(ds[row][col] == 'Q'){
            return false;
       }
        col--;
    }
    return true;
}

void solver(int col, vector<string>& ds, vector<vector<string>>& ans, int n){
    if(col == n){
        ans.push_back(ds);
        return;
    }
    for(int row = 0; row<n;row++){
        if(isQualified(row, col, ds, n)){
            ds[row][col] = 'Q';
            solver(col+1, ds, ans, n);
            ds[row][col] = '.';
        }
    }
}
int main(){
    int n;
    cin>>n;
    vector<vector<string>> ans;
    vector<string> ds(n);
    string s="";
    for(int i=0;i<n;i++){
        s += '.';
    }
    for(int i=0;i<n;i++){
        ds[i] = s;
    }
    solver(0, ds, ans, n);
    for(auto v:ans){
        for(string str : v){
            for(char c:str){
                cout<<c<<' ';
            }
            cout<<endl;
        }
        cout<<endl;
    }
    return 0;
}