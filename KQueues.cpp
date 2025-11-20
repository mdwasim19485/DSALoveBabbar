#include<iostream>
using namespace std;
class kqueues{
    public :
    int n,k, freespot;
    int *arr,*front,*rear,*next;
    kqueues(int n, int k){
        this->n=n;
        this->k=k;
        arr=new int(n);
        next=new int(n);
        front=new int(k);
        rear=new int(k);
        freespot=0;
        for(int i=0; i<n; i++){
            next[i]=i+1;
        }
        next[n-1]=-1;
        // for(int i=0; i<n; i++){
        //     cout<<next[i]<<" ";
        // }
        // cout<<endl;
        for(int i=0; i<k; i++){
            front[i]=rear[i]=-1;
        }
        // for(int i=0; i<k; i++){
        //     cout<<front[i]<<" ";
        // }
    }
 bool push(int x, int q){
     if(freespot==-1){
      
        return false ;
     }
     int index=freespot;
     // update freespot
     freespot=next[index];
     //check front
     if(front[q]==-1){
        front[q]=index;
     } else{
        next[rear[q]]=index;
     }
// update next
   next[index]=-1;
   // update rear
   rear[q]=index;
   arr[index]=x;
   return true;
    }

 int pop(int q){
    if(front[q]==-1){
        return -1;
    }
    int index=front[q];
    front[q]=next[index];
    next[index]=freespot;
    freespot=index;
    return arr[index];
 } 
};
int main(){
    kqueues q(5,3);
    cout<<q.push(1,0)<<" ";
    cout<<q.push(2,0)<<" ";
    cout<<q.push(3,1)<<" ";
    cout<<q.push(4,1)<<" ";
    cout<<q.push(5,2)<<" ";
    cout<<endl;
    cout<<q.pop(0)<<" ";
    cout<<q.pop(0)<<" ";
    cout<<q.pop(1)<<" ";
    cout<<q.pop(1)<<" ";
    cout<<q.pop(2)<<" ";
}