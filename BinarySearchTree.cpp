#include<iostream>
using namespace std;

// Binary Search

int main()
{
    int size,ind,low,high,target,mid;
    cin >> size >> target;
    int arr[size];
    for(ind=0;ind<size;cin >> arr[ind++]);
    low=0;
    high=size-1;
    while(low<=high)
    {
    mid=(low+high)/2;
    if(arr[mid] ==target)
    {
        cout << "Found";
        return 0;
    }
    else if(arr[mid] < target)
        low = mid+1;
    else if(arr[mid] > target)
        high=mid-1;
        
    }
    cout <<"Not Found";
}