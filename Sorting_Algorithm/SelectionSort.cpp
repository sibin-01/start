#include<iostream>
using namespace std;
int main()
{
    int size,ind,itr,min,temp;
    cin>>size;
    int arr[size];
    for(ind=0;ind<size;cin>>arr[ind++]);
    for(ind=0;ind<size;ind++)
    {
        min=ind;
        for(itr=ind+1;itr<size;itr++)
        {
            if(arr[min]>arr[itr])                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           
            {
               min = itr;
            }
        }
            temp = arr[ind];
            arr[ind] = arr[min];
            arr[min] = temp;
    }
    for(ind=0;ind<size;cout<<arr[ind++]<<" ");
    return 0;
}
