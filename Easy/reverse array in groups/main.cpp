#include <bits/stdc++.h>
using namespace std;
void reverseInGroups(vector<int>& arr, int k) {
    int n = arr.size();
    for (int i = 0; i < n; i += k) {
        int end = min(i + k, n);
        reverse(arr.begin() + i, arr.begin() + end);
    }
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseInGroups(arr, k);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}