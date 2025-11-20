#include<iostream>
#include<deque>
#include<vector>
using namespace std;

int slidingwindow(vector<int>&arr, int k){
    deque<int>q1,q2;
    int ans=0;
      
    for(int i=0; i<k; i++){
        int element=arr[i];
  
        while(!q1.empty() && element>=arr[q1.back()]){
            q1.pop_back();
           
        }
        while(!q2.empty() && element<=arr[q2.back()]){
            q2.pop_back();
        }
        q1.push_back(i);
        q2.push_back(i);
    }
 
    ans+=arr[q1.front()]+arr[q2.front()];
       
    for(int i=k; i<arr.size(); i++){
        int element=arr[i];
        if(!q1.empty() && (i-q1.front())>=k){
            q1.pop_front();
        }
        while(!q1.empty() && element>arr[q1.back()]){
            q1.pop_back();
        }
        if(!q2.empty() && (i-q2.front())>=k){
            q2.pop_front();
        }
        while(!q2.empty() && element<arr[q2.back()]){
            q2.pop_back();
        }
        q1.push_back(i);
        q2.push_back(i);
        ans+=arr[q1.front()]+arr[q2.front()];
    }
    return ans;
}

int main(){
    vector<int>arr={1,2,3,2,1,0};
    int k=3;
    int ans=slidingwindow(arr, k);
    cout<<ans;
}