#include<iostream>
using namespace std;
double sqaureroot(int n, int ans){
    double sqrt=ans;
    double p=0.1;
    for(int i=0; i<5; i++){
        double j=sqrt;
        while(j*j<=n){
         sqrt =j;
          j+=p;
        }
        p=p/10;
    }
    return sqrt;
}
int BinarySearch(int n){
    int s=0;
    int e=n;
    int ans=-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(mid*mid==n) return mid;
        if(mid*mid>n) e=mid-1;
        else {
            ans=mid;
            s=mid+1;
        }
    }
    return ans;
}
int main(){
    int n=51;
    int ans=BinarySearch(n);
    double sqrt=sqaureroot(n,ans);
    cout<<sqrt;
}