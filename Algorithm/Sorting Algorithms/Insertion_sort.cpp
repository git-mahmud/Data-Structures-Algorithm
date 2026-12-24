#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    // Taking array elements as input.
    for (auto &i : arr)
    {
        cin >> i;
    }

    // Insertion Sort:
    // The algorithm maintains a sorted portion on the left side of the array.
    // Each new element is inserted into its correct position in that sorted portion.
    // Initially, the first element is considered sorted.

    for (int i = 1; i < arr.size(); i++)
    {
        // Store the current element because it may be overwritten during shifting.
        int temp = arr[i];

        // Start comparing with the element immediately before the current element.
        int j = i - 1;

        // Shift elements greater than temp one position to the right.
        // This creates an empty position where temp can eventually be inserted.
        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        // Insert temp into its correct position.
        // j+1 is used because j moves one position before the correct position.
        arr[j + 1] = temp;
    }

    // Printing the sorted array.
    for (auto &i : arr)
    {
        cout << i << " ";
    }

    return 0;
}
