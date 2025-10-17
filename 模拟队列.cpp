#include<iostream>
using namespace std;

/*
int q[N], hh, tt = -1;
q[ ++ tt] = x;
hh ++;
if(h <= tt ) not empty;
else empty;
q[hh];
*/

const int N = 100010;
int q[N], hh, tt = -1;

int main()
{
    int m;
    cin >> m;
    for(int i = 0; i < m; i ++ )
    {
        string a;
        int x;
        cin >> a;
        if(a == "push")
        {
            cin >> x;
            q[ hh ++ ] = x; 
        }
        else if(a == "pop")
        {
            tt ++;
        }
        else if(a == "empty")
        {
            if(tt + 1 == hh) cout << "Yes" << endl;
            else    cout << "No"<< endl;
        }
        else    cout << q[tt + 1] << endl;
    }
    
    return 0;
}
