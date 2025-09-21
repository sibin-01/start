#include<iostream>
using namespace std;

bool check(int arr[],int start,int ind)
{
    while(start < ind) {
        if(arr[start] == arr[ind])
            return false;
        start++;
        ind--;
    }
    return true;
}
void permutation(int arr[],int N,int start,int end) {
    
    if(start == end)
    {
        {
            for(int i=0;i<N;cout<<arr[i++]<<" ");
            cout << endl;
            return;
        }
    }
    
    for(int ind=start;ind<=end;ind++) {
        if(check(arr,start,ind)) {
        int temp = arr[ind];
        arr[ind] = arr[start];
        arr[start] = temp;
        permutation(arr,N,start+1,end);
        temp = arr[ind];
        arr[ind] = arr[start];
        arr[start] = temp;
        }
    }
}
int main()
{
    int N,ind;
    cin >> N;
    int arr[N];
    for(ind=0;ind<N;cin >> arr[ind++]);
    permutation(arr,N,0,N-1);
    return 0;
}