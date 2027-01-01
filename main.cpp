#include <iostream>
#include "ArrayRecursion.h"
using namespace std;

int main()
{
    int n;
    cout << "Enter array size (1..100): ";
    cin >> n;

    if (!cin || n < 1 || n > 100)
    {
        cout << "Error: n must be from 1 to 100." << endl;
        return 1;
    }

    int* a = new int[n];

    cout << "Enter array elements:" << endl;
    InputArray(a, n);

    cout << "\nInitial array:" << endl;
    PrintArray(a, n);

    int maxIndex = FindMaxIndex(a, n);
    cout << "\nPosition of maximum element: " << maxIndex + 1 << endl;

    long long product = 1;
    if (ProductBetweenZeros(a, n, product))
        cout << "Product between the first and second zeros: "
             << product << endl;
    else
        cout << "There are fewer than two zero elements." << endl;

    int* transformed = RearrangeArray(a, n);
    cout << "\nTransformed array (odd positions, then even positions):"
         << endl;
    PrintArray(transformed, n);

    delete[] transformed;
    delete[] a;
    return 0;
}
