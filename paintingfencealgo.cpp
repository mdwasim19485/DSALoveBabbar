#include<iostream>
using namespace std;
int paintingfence(int n, int k){
    if(n==1){
        return k;
    }
    if(n==2){
        return k+k*(k-1);
    }
    int ans=(k-1)*(paintingfence(n-2,k)+paintingfence(n-1,k));
    return ans;
}
int main(){
    int n;
    cout<<"Enter number of tower : ";
    cin>>n;
    int k;
    cout<<"Enter number of colors : ";
    cin>>k;
    int ans=paintingfence(n,k);
    cout<<ans;
}