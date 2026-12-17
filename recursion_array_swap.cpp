#include <bits/stdc++.h>
using namespace std;
template <typename T>
void arrayswap(T arr[], int l, int r){
    if(l<r){
        swap(arr[l],arr[r]);
        arrayswap(arr, l+1, r-1);
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    arrayswap(a,0,n-1);
    cout<<"reversed array is: ";
    for(int i:a){
        cout<<i<<" ";
    }
    return 0;
}