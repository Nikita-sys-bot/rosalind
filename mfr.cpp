#include <iostream>
using namespace std;

int main()
{
    int n, m, a;
    cin >> n >> m >> a;
    unsigned long long *memo = new unsigned long long[m];
    
    memo[0] = 1;
    for (int i = 1; i < n; ++i)
    {
        unsigned long long children = 0;
        for (int j = a; j < m; ++j)
        {
            children += memo[j];
        }

        for (int j = m - 1; j > 0; --j)
        {
            memo[j] = memo[j-1];
        }
        memo[0] = children;
    }

    unsigned long long sum = 0;
    for (int i = 0; i < m; ++i)
    {
        sum += memo[i];
    }

    cout << sum << endl;
    delete[] memo;
    return 0;
}


