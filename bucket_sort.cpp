#include <bits/stdc++.h>
using namespace std;
template <typename T>
void bucket_sort(T* arr, int n){
    if(n<=0){
        return;
    }
    T min = *min_element(arr, arr+n);
    T max = *max_element(arr, arr+n);
    if(min == max){
        return;
    }
    vector<vector<T>> buckets(n);
    for(int i=0;i<n;i++){
        double norm = static_cast<double>(arr[i]-min)/(max-min);
        int key = norm*n;  // here n multiplied is symbolizes the no. of bucket we want to create.
        if(key == n){
            key--;
        }
        buckets[key].push_back(arr[i]);
    }
    for(int i=0;i<n;i++){
        sort(buckets[i].begin(), buckets[i].end());
    }
    int idx=0;
    for(auto i:buckets){
        for(T j:i){
            arr[idx++] = j;
        }
    }
}
int main(){
    while(true){
        int n;
        cin>>n;
        float A[n];
        for(int i=0;i<n;i++){
            cin>>A[i];
        }
        bucket_sort(A, n);
        for(float i:A){
            cout<<i<<" ";
        }
        cout<<"\ndo you want to perform on another array(y/n): ";
        char consent;
        cin>>consent;
        if(consent == 'n'){
            break;
        }
    }
    return 0;
}