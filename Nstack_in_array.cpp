#include<iostream>
#include<stack>
using namespace std;
class Stack{
  public:
  int *arr;
  int *top;
  int *next;
  int size;
  int n;
  int freespot;
  Stack(int n, int size){
    this->size=size;
    this->n=n;
    freespot=0;
    arr=new int(size);
    next=new int(size);
    top=new int(n);
   
    for(int i=0; i<size; i++){
        next[i]=i+1;
    }
    next[size-1]=-1;
    for(int i=0; i<size; i++){
    cout<<next[i]<<" ";
  }
    for(int i=0; i<n; i++){
        top[i]= -1;
    }
  cout<<endl;
  for(int i=0; i<n; i++){
    cout<<top[i]<<" ";
  }
  cout<<endl;
  }

  bool push(int x, int m){
    if(freespot==-1) return false;
 
    int index=freespot;
    freespot=next[index];
    arr[index]=x;
    next[index]=top[m-1];
    top[m-1]=index;
    
    return true;
  }     
  int pop(int m){
    if(top[m-1]==-1) return -1;
    int index=top[m-1];
    int popelement=arr[index];
    top[m-1]=next[index];
    next[index]=freespot;
    freespot=index;
    return popelement;
  }
  ~Stack(){
    delete[] top;
    delete[] next;
    delete[] arr;
  }
};
int main(){
    Stack st(3,6);
       cout<<st.push(10,1)<<" ";
     cout<<st.push(10,2)<<" ";
      cout<<st.push(10,1)<<" ";
       cout<<st.push(10,1)<<" ";
        cout<<st.push(10,2)<<" ";
         cout<<st.push(10,3)<<" ";
          cout<<st.push(10,1)<<" ";
           cout<<st.push(10,1)<<" ";
}