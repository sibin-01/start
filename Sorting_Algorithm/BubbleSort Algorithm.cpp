#include <iostream>
using namespace std;
int main()
{
    int size,ind,itr,temp;
    cin >> size;
    int arr[size];
    for(ind=0;ind<size;cin>>arr[ind++]);
    for(itr=1;itr<size;itr++)
    {
        int flag=0;
        for(ind=0;ind<size-itr;ind++)
        {
            if(arr[ind] > arr[ind+1])
            {
                flag=1;
                arr[ind]=arr[ind]+arr[ind+1];
                arr[ind+1]=arr[ind]-arr[ind+1];
                arr[ind]=arr[ind]-arr[ind+1];
            }
        }
        if(flag==0)
        {
            break;
        }
    }
    for(ind=0;ind<size;cout<<arr[ind++]<<" ");
    
    
}
