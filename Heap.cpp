#include <iostream>
#include <string>
using namespace std;
void heapset(int *ar, int s)
{
    int i = s;
    while (i >= 1)
    {
        if (ar[(i - 1) / 2 < ar[i]])
            swap(ar[(i - 1) / 2], ar[i - 1]);
        if (i % 2 == 0)
        {
            if (ar[(i - 1) / 2] < ar[i - 1])
                swap(ar[(i - 1) / 2], ar[i - 1]);
        }
        i = (i - 1) / 2;
    }
}
int main()
{
    int n;
    cout << "Enter the Size of the array : --- ";
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
    {
        cin >> ar[i];
        heapset(ar, i);
    }
    int i = 0;
    cout << ar[0] << " ";
    while (i < n)
    {
        if (i * 2 + 1 < n)
            cout << ar[i * 2 + 1] << " ";
        if (i * 2 + 2 < n)
            cout << ar[i * 2 + 2] << " ";
        i++;
    }
    return 0;
}