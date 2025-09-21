#include<iostream>
using namespace std;

int cnt=0;

void permutation(int arr[],int N,int val,int start,int end) {
    
    if(start == end)
    {
        cnt++;
        if(cnt == val) {
            for(int i=0;i<N;cout<<arr[i++]<<" ");
            return;
        }
    }
    
    for(int ind=start;ind<=end;ind++)
    {
        int temp = arr[ind];
        arr[ind] = arr[start];
        arr[start] = temp;
        permutation(arr,N,val,start+1,end);
        temp = arr[ind];arr[ind] = arr[start];
        arr[start] = temp;
        
    }
}
int main()
{
    int N,val,ind;
    cin >> N >> val;
    int arr[N];
    for(ind=0;ind<N;cin >> arr[ind++]);
    permutation(arr,N,val,0,N-1);
    return 0;
}