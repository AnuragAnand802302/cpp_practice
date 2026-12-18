#include <bits/stdc++.h>
using namespace std;
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int n;
    cout<<"enter the number whose factorial you want to find: ";
    cin>>n;
    int fact = factorial(n);
    cout<<"factorial of "<<n<<" is: "<<fact;
    return 0;

}