// Problem 3

#include <iostream>
using namespace std;

// Function prototype
int smallestIndex(int arr[], int size);

int main()
{
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    cout << "Enter " << size << " integers: " << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    int index = smallestIndex(arr, size);

    cout << "Index of the smallest element: " << index << endl;
    cout << "Smallest value: " << arr[index] << endl;
    return 0;
}
int smallestIndex(int arr[], int size)
{
    if (size <= 0)
        return -1;

    int minIndex = 0;

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < arr[minIndex])
        {
            minIndex = i;
        }
    }

    return minIndex;
}