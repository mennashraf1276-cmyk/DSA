#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    int index = LinearSearch(arr, n, 30);
    cout << index << '\n';

    return 0;
}
