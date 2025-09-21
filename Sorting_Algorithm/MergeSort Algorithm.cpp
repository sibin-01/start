#include<iostream>
using namespace std;

int* sort(int* leftarr,int* rightarr ,int s1,int s2){
    int* joined = new int[s1+s2];
    int i=0,j=0,k=0;
    for(;i<s1 && j<s2;){
        if(leftarr[i]<rightarr[j]){
            joined[k++] = leftarr[i++];
        }else{
            joined[k++] = rightarr[j++];
        }
    }
    while(i<s1){
        joined[k++] = leftarr[i++];
    }
    while(j<s2){
        joined[k++] = rightarr[j++];
    }
    return joined;
}

int* merge(int *arr,int size){
    if(size==1) return arr;
    int mid=size/2;
    int *leftarr = new int[mid];
    int *rightarr = new int[size-mid];
    
    for(int ind=0;ind<mid;ind++){
        leftarr[ind]=arr[ind];
        
    }
    int itr=0;
    for(int ind=mid;ind<size;ind++){
        rightarr[itr++]=arr[ind];
    }
    leftarr = merge(leftarr,mid);
    rightarr = merge(rightarr,size-mid);
    return sort(leftarr,rightarr,mid,size-mid);
}
int main(){
    int size;
    cin>>size;
    int *arr = new int[size];
    
    for(int ind=0;ind<size;cin>>arr[ind++]);
    arr = merge(arr,size);
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
