// editor5
// editor1
#include<iostream>
using namespace std;
int main()
{
    int n,q,x,y;
    cin >> n;
    if(n < 0)
    {
        cout << "Invalid input";
        return 0;
    }
    int a[n];
    for(int i=0;i<n;i++) {
        cin>> a[i];
    }
    cin >> q;
    for(int i=0;i<q;i++) {
        cin >> x >> y;
        int min=a[x];
        for(int j=x;j<=y;j++)
        {
            if(min > a[j])
            {
                min = a[j];
            }
        }
        cout << min << endl;
    }
}