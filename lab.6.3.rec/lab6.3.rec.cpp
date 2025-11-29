#include <iostream>
#include <string>
using namespace std;

void Reverse(int* a, int left, int right);
template <typename T>
void Reverse(T* a, int left, int right);
template <typename T>
void PrintArray(T* a, const int size);

int main()
{
    const int n = 10;
    int a[n] = { 1,2,3,4,5,6,7,8,9,10 };
    double b[n] = { 1.1,2.2,3.3,4.4,5.5,6.6,7.7,8.8,9.9,10.0 };
    string c[n] = { "A","B","C","D","E","F","G","H","I","J" };

    cout << "Original array a: ";
    PrintArray(a, n);
    Reverse(a, 0, n - 1);
    cout << "Reversed array a: ";
    PrintArray(a, n);

    cout << "\nOriginal array b: ";
    PrintArray(b, n);
    Reverse<double>(b, 0, n - 1);
    cout << "Reversed array b: ";
    PrintArray(b, n);

    cout << "\nOriginal array c: ";
    PrintArray(c, n);
    Reverse<string>(c, 0, n - 1);
    cout << "Reversed array c: ";
    PrintArray(c, n);

    return 0;
}
void Reverse(int* a, int left, int right)
{
    if (left >= right)
        return;
    swap(a[left], a[right]);
    Reverse(a, left + 1, right - 1);
}
template <typename T>
void Reverse(T* a, int left, int right)
{
    if (left >= right)
        return;

    swap(a[left], a[right]);

    Reverse(a, left + 1, right - 1);
}

template <typename T>
void PrintArray(T* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << a[i] << " ";
    cout << endl;
}
