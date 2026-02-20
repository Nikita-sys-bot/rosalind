#include <iostream>
using namespace std;

void printarr(int arr[], int length)
{
    for (int i = 0; i < length; ++i)
    {
        cout << arr[i] << ' ';
    }
    cout << endl;
    return;
}

void int_swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
    return;
}

int factorial(int a)
{ 
    if (a < 0) return factorial(-a);
    if (a <= 1) return 1;
    return a * factorial(a-1);
}

void permutate(int arr[], int k, int length)
{
    if (k > length || k < 0 || length == 0) 
        return;
    if (k == length) 
    {
        printarr(arr, length); 
        return;
    }

    for (int i = k; i < length; i++)
    {
        int_swap(arr[k], arr[i]);
        permutate(arr, k+1, length);
        int_swap(arr[k], arr[i]);
    }
}


int main()
{
    int k;
    cin >> k;

    int n = factorial(k);
    int arr[k + 1];
    cout << n << endl;
    for (int i = 0; i < k;)
    {
        arr[i++] = i;
    }

    permutate(arr, 0, k);
    
    return 0;
}
