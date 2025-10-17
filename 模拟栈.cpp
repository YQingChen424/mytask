#include<iostream>
using namespace std;

const int N = 100010;

int stk[N], tt = 0;

int main()
{
    int m;
    cin >> m;
    while(m --)
    {
        string c;
        int x;
        cin >> c;
        if(c == "push")
        {
            cin >> x;
            stk[++tt] = x;
        }
        else if(c == "pop")
        {
            tt --;
        }
        else if(c == "empty")
        {
            if(tt  > 0)  cout << "No" << endl;
            else    cout << "Yes" << endl;
        }
        else    cout << stk[tt] << endl;
    }
    
    return 0;
}
