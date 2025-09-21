#include<iostream>
#include<vector>
using namespace std;

void fun(vector<int>& arr,int index,int target,vector<int>& curr,vector<vector<int>>& ans,int size) {
    if(target == 0)
    {
        for(int i: curr)
            cout << i << " ";
        cout << endl;
        return;
    }
    
    if(index >= size || target < 0)
        return;
    
    
    curr.push_back(arr[index]);
    fun(arr,index+1,target - arr[index],curr,ans,size);
    curr.pop_back();
    fun(arr,index+1,target,curr,ans,size);
}

int main()
{
    int size,ind,target;
    cin >> size;
    vector<int> arr(size);
    vector<vector<int>> ans;
    vector<int> cur;
    for(int ind=0;ind<size;ind++)
    {
        cin >> arr[ind];
    }
    cin >> target;
    fun(arr,0,target,cur,ans,size);
}

// #include<iostream>
// #include<vector>
// using namespace std;

// void fun(vector <int>& arr,int index,int target,vector<int>& curr,vector<vector<int>>& ans,int size)
// {
//     if(target == 0)
//     {
//         ans.push_back(curr);
//         return;
//     }
//     if(index>size || target<0)
//         return ;
//     curr.push_back(arr[index]); // 3
//     fun(arr,index+1,target-arr[index],curr,ans,size); // 6
//     curr.pop_back();
//     fun(arr,index+1,target,curr,ans,size);

// }

// int main()
// {
//     int size,target,ind;
//     cin>>size;
//     vector <int> arr(size);
//     vector<vector<int>> ans;
//     vector<int> curr;
//     for(ind=0;ind<size;ind++)
//     {
//         cin>>arr[ind];
//     }
//     cin>>target;
//     fun(arr,0,target,curr,ans,size);
//     if(ans.size() == 0)
//     {
//         cout<<"Invalid input";
//     }
//     else
//     {
//         for(vector<int> ar: ans)
//         {
//             for(int i: ar)
//             {
//                 cout<<i<<" ";
//             }
//         }
//     }
//     return 0;
// }