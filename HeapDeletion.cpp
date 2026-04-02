#include <iostream>
using namespace std;
void heapify(int *ar, int last, int s)
{
    int i = s;
    while (i >= last)
    {
        if (ar[(i - 1) / 2] < ar[i])
            swap(ar[(i - 1) / 2], ar[i]);
        if (i % 2 == 0)
        {
            if (ar[(i - 1) / 2] < ar[i - 1])
                swap(ar[(i - 1) / 2], ar[i - 1]);
        }
        i = (i - 1) / 2;
    }
}
void deletion(int *ar, int id, int s)
{
    swap(ar[id], ar[s]);
    heapify(ar, id, s - 1);
}

int main()
{
    int n;
    cout << "Enter the size of array : ";
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
    {
        cin >> ar[i];
        heapify(ar, 1, i);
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
    int id;
    cout << "\nEnter index you want to delete: ";
    cin >> id;
    cout << "\nAfter deletion : ";
    deletion(ar, id, n - 1);
    n--;
    i = 0;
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