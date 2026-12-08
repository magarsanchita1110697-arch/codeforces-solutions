#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int left = 0;
        int right = n - 1;

        while (left <= right) {
            cout << arr[left++] << " ";

            if (left <= right) {
                cout << arr[right--] << " ";
            }
        }

        cout << '\n';
    }

    return 0;
}