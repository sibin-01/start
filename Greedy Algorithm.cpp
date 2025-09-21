#include<iostream>
using namespace std;
int main()
{
    int size,ind,prevTime,itr;
    cin >> size;
    int start[size],end[size];
    for(ind=0;ind<size;cin>>start[ind++]);
    for(ind=0;ind<size;cin>>end[ind++]);
    for(itr=1;itr<size;itr++){
        for(ind=0;ind<size-itr;ind++){
            if(end[ind] > end[ind+1]){
                end[ind] = (end[ind]+end[ind+1]) - (end[ind+1] = end[ind]);
                start[ind] = (start[ind]+start[ind+1]) - (start[ind+1] = start[ind]);
            }
        }
    }
    cout << start[0] << " " << end[0] << endl;
    prevTime = end[0];
    for(ind=1;ind<size;ind++){
        if(prevTime <= start[ind]){
            cout << start[ind] << " " << end[ind] << endl;
            prevTime = end[ind];
        }
    }
    return 0;
}