#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, x;
    cin >> n >> x;

    vector<int> v(n);

    // Taking array elements as input.
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    // IMPORTANT: Binary Search only works on a sorted array.
    // l represents the left boundary of the search range.
    // r represents the right boundary of the search range.
    int l = 0, r = n - 1;

    while (l <= r)
    {
        // Calculate the middle index of the current search range.
        int mid = (l + r) / 2;

        // Target found at the middle position.
        if (v[mid] == x)
        {
            cout << "Found" << endl;
            return 0;
        }

        // Target is greater than the middle element.
        // Eliminate the left half, including mid.
        else if (v[mid] < x)
        {
            l = mid + 1;
        }

        // Target is smaller than the middle element.
        // Eliminate the right half, including mid.
        else
        {
            r = mid - 1;
        }
    }

    // Search range becomes empty, meaning the target is absent.
    cout << "Not Found" << endl;

    return 0;
}
