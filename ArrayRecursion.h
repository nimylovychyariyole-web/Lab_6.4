#pragma once

// Рекурсивні функції для опрацювання одновимірного динамічного масиву.
void InputArray(int* a, int n, int i = 0);
void PrintArray(const int* a, int n, int i = 0);
int FindMaxIndex(const int* a, int n, int i = 0);
int FindZero(const int* a, int n, int i);
long long ProductRec(const int* a, int left, int right);
bool ProductBetweenZeros(const int* a, int n, long long& product);
void CopyOddPositions(const int* source, int n,
                      int* destination, int i = 0, int pos = 0);
void CopyEvenPositions(const int* source, int n,
                       int* destination, int i, int pos);
int* RearrangeArray(const int* a, int n);
