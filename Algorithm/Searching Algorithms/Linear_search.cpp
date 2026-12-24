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

    // Linear Search checks each element one by one.
    // The search stops when the target element is found.
    for (int i = 0; i < n; i++)
    {
        // Compare the current element with the target.
        if (v[i] == x)
        {
            cout << "Found" << endl;
            return 0;
        }
    }

    // If the loop finishes, the target does not exist in the array.
    cout << "Not Found" << endl;

    return 0;
}
