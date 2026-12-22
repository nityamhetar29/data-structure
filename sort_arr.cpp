#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, j, temp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Ascending order
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "Ascending order: ";
    for(i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\nDescending order: ";
    for(i = n - 1; i >= 0; i--)
        cout << a[i] << " ";

    return 0;
}
