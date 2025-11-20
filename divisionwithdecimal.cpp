#include<iostream>
using namespace std;
double quoteint(int n,int d,int ans){
    double q=ans;
    double p=0.1;
    for(int i=0; i<5; i++){
        double j=q;
        while(j*d<=n){
            q=j;
            j+=p;
        }
        p/=10;
    }
    return q;
}
int BinarySearch(int n, int d){
    int s=0;
    int e=n;
    int ans=-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(mid*d==n) return mid;
        else if(mid*d>n) e=mid-1;
        else{
            ans=mid;
            s=mid+1;
        }
    }
    return ans;
}
int main(){
    int n=20;
    int d=3;
    int ans=BinarySearch(n,d);
    double q=quoteint(n,d,ans);
    cout<<q;
}