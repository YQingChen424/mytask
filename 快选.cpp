#include<bits/stdc++.h>
using namespace std;

const int N = 100010;

int n, k;
int q[N];

int quick_find(int l, int r, int k)
{
	if (l == r)  return q[l];
	
	int x = q[l], i = l - 1, j = r + 1;
	while (i < j)
	{
		while (q[ ++ i] < x);
		while (q[ -- j] > x);
		if ( i < j)  swap(q[i],q[j]);
	}
	
	int sl = j - l + 1;
	if ( k <= sl) return quick_find(l, j, k);
	
	return quick_find(j + 1, r, k - sl);
}

int main()
{
	cin >> n >> k;
	
	for (int i = 0; i < n; i ++)  cin >> q[i];
	
	cout << quick_find(0, n - 1,k) << endl;
	
	return 0;
}
