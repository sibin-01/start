#include<iostream>
using namespace std;
int main() {
    int N,fir=0,sec=1,sum=0;
    if(!(cin >> N)) {
        cout << "Invaalid input";
        return 0;
    }
    if(N <= 0) {
        cout << -1;
        return 0;
    }
    while(N!=0) {
        sum = fir + sec;
        fir = sec;
        sec = sum;
        N--;
    }
    cout << sum;
    return 0;
}