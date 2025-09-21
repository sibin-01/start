#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int size,ind,amount,itr,temp;
    double sum=0.0;
    cin >> size >> amount;
    int profit[size],weight[size];
    for(ind =0;ind<size;ind++){
        if(!(cin >> weight[ind] >> profit[ind])){
            cout << "Invalid input";
            return 0;
        }
    }
    for(itr=1;itr<size;itr++){
        for(ind=0;ind<size-itr;ind++){
            if(profit[ind]/weight[ind] < profit[ind+1]/weight[ind+1]){
                temp = profit[ind];
                profit[ind] = profit[ind+1];
                profit[ind+1] = temp;
                
                temp = weight[ind];
                weight[ind] = weight[ind+1];
                weight[ind+1] = temp;
            }
        }
    }
    for(ind=0;ind<size;ind++){
        if(amount>=weight[ind]){
            sum=sum+profit[ind];
            amount -= weight[ind];
        }
        else
        {
            sum=sum+(amount * ((double)profit[ind]/weight[ind]));
            break;
        }
    }
    cout << fixed << setprecision(2) << sum;
    return 0;
}
