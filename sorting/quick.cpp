#include <iostream>
using namespace std;

void quicksort(int a[], int low, int high)
{
    if (low < high)
    {

        int pivot = a[high]; // pivot di elemen terakhir
        int i = low - 1;

        for (int j = low; j < high; j++)
        {
            if (a[j] < pivot)
            {
                i++;
                swap(a[i], a[j]);
            }
        }

        swap(a[i + 1], a[high]); // menempatkan pivot di posisi benar
        int posisiPivot = i + 1;

        quicksort(a, low, posisiPivot - 1);
        quicksort(a, posisiPivot + 1, high);  
    }
}

int main()
{
    int data[] = {9, 4, 7, 3, 10, 5};
    int n = 6;

    quicksort(data, 0, n - 1);

    cout << "Hasil sorting: ";
    for (int i = 0; i < n; i++)
    {
        cout << data[i] << " ";
    }
}