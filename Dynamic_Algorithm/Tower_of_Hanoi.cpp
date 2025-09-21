#include<iostream>
using namespace std;

void fun(int N,char sour,char dest,char aux) {
    if(N == 1) {
        cout << "Move 1 Box From " << sour << " to " << dest << endl;
    }
    else {
        fun(N-1,sour,aux,dest);
        cout << "Move 1 Box From " << sour << " to "<< dest << endl;
        fun(N-1,aux,dest,sour);
    }
}
int main()
{
    int N;
    if(!(cin >> N)) {
        cout << "Invalid input";
        return 0;
    }
    
    fun(N,'S','D','A');
    return 0;
}
