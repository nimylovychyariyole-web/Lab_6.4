#include "ArrayRecursion.h"
#include <iostream>
#include <iomanip>
using namespace std;

void InputArray(int* a, int n, int i)
{
    cout << "a[" << i << "] = ";
    cin >> a[i];
    if (i < n - 1) InputArray(a, n, i + 1);
}

void PrintArray(const int* a, int n, int i)
{
    cout << setw(5) << a[i];
    if (i < n - 1) PrintArray(a, n, i + 1);
    else cout << endl;
}

int FindMaxIndex(const int* a, int n, int i)
{
    if (i == n - 1) return i;
    int maxIndex = FindMaxIndex(a, n, i + 1);
    return (a[i] > a[maxIndex]) ? i : maxIndex;
}

int FindZero(const int* a, int n, int i)
{
    if (i >= n) return -1;
    if (a[i] == 0) return i;
    return FindZero(a, n, i + 1);
}

long long ProductRec(const int* a, int left, int right)
{
    if (left >= right) return 1;
    return a[left] * ProductRec(a, left + 1, right);
}

bool ProductBetweenZeros(const int* a, int n, long long& product)
{
    int firstZero = FindZero(a, n, 0);
    if (firstZero == -1) return false;

    int secondZero = FindZero(a, n, firstZero + 1);
    if (secondZero == -1) return false;

    product = ProductRec(a, firstZero + 1, secondZero);
    return true;
}

void CopyOddPositions(const int* source, int n,
                      int* destination, int i, int pos)
{
    if (i >= n) return;
    destination[pos] = source[i];
    CopyOddPositions(source, n, destination, i + 2, pos + 1);
}

void CopyEvenPositions(const int* source, int n,
                       int* destination, int i, int pos)
{
    if (i >= n) return;
    destination[pos] = source[i];
    CopyEvenPositions(source, n, destination, i + 2, pos + 1);
}

int* RearrangeArray(const int* a, int n)
{
    int* result = new int[n];
    int oddCount = (n + 1) / 2;
    CopyOddPositions(a, n, result);
    CopyEvenPositions(a, n, result, 1, oddCount);
    return result;
}
