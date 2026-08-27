#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> A(n),B(n),C(10);
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    int max = A[0];
    for(int i:A){
        if(max<i){
            max = i;
        }
    }
    for(int pos=1;max/pos > 0; pos *= 10){
        for(int i=0;i<10;i++){
            C[i]=0;
        }
        for(int i=0;i<n;i++){
            C[(A[i]/pos)%10] += 1;
        }
        for(int i=1;i<10;i++){
            C[i] += C[i-1];
        }
        for(int i=n-1;i>=0;i--){
            B[C[(A[i]/pos)%10]-1] = A[i];
            C[(A[i]/pos)%10] -= 1;
        }
        for(int i =0;i<n;i++){
            A[i] = B[i];
            B[i]=0;
        }

    }
    for(int i:A){
        cout<<i<<" ";
    }
    return 0;
}