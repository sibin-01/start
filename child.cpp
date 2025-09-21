#include <iostream>
#include <vector>
using namespace std;

class MinHeap{
    public:
    vector<int> arr;

    void heapifyUp(int index){
        int parentIndex = (index-1)/2;
        while(index>0 && arr[parentIndex] > arr[index]){
            int temp = arr[parentIndex];
            arr[parentIndex] = arr[index];
            arr[index] = temp;
            index = parentIndex;
            parentIndex = (index-1)/2;
        }
    }

    void heapifyDown(int index){
        int left = (2*index) + 1;
        int right = (2*index)+ 2;
        int small = index;
        if(left<arr.size() && arr[small] > arr[right])
            small = left;
        if(right<arr.size() && arr[small] > arr[right])
            small = right;
        if(small!=index){
            int temp=arr[index];
            arr[index] = arr[small];
            arr[small] = temp;
            heapifyDown(small);
        }
    }
    void display(){
        while(arr.size()!=0){
            cout << arr[0] << " ";
            arr[0] = arr.back();
            arr.pop_back();
            heapifyUpDown(0);
    }
    void create(int num){
        arr.push_back(num);
        heapifyUp(arr.size()-1);
    }
};

int main(){
    int N,num,itr;
    MinHeap heap;
    cin >> N;
    for(itr=1;itr<=N;itr++){
        cin >> num;
        heap.create(num);
    }
    heap.display();
    return 0;
}
