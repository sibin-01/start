#include <iostream>
using namespace std;
int main()
{
    int size,ind,itr,temp;
    cin >> size;
    int arr[size];
    for(ind = 0;ind<size;cin >> arr[ind++]);
    for(ind =1;ind<size;ind++){
        for(itr=ind;itr>0;itr--)
        {
            if(arr[itr] < arr[itr-1])
            {
                temp = arr[itr];
                arr[itr] = arr[itr-1];
                arr[itr-1] = temp;
            }
            else
            {
                break;
            }
        }
    }
    for(ind=0;ind<size;cout << arr[ind++] << " ");
}