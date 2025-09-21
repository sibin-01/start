#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int knapsack(int w,vector<int>& weight,vector<int>& profit,int n) {
    if(n == 0|| w == 0) {
        return 0;
    }
    if(weight[n-1] > w) {
        return knapsack(w,weight,profit,n-1);
    }
    return max(knapsack(w,weight,profit,n-1),
        profit[n-1]+knapsack(w-weight[n-1],weight,profit,n-1));
}

int main() {
    vector<int> profit={60,100,120};
    vector<int> weight={10,20,30};
    int w=50;
    cout << knapsack(w,weight,profit,profit.size());
    return 0;
}