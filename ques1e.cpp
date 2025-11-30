#include <bits/stdc++.h>
using namespace std;
int partitionFunc(vector<int>& a, int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    for (int j = low; j < high; ++j) {
        if (a[j] <= pivot) {
            ++i;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}
void quickSortRec(vector<int>& a, int low, int high) {
    if (low < high) {
        int pi = partitionFunc(a, low, high);
        quickSortRec(a, low, pi - 1);
        quickSortRec(a, pi + 1, high);
    }
}
void quickSort(vector<int>& a) {
    if (a.empty()) return;
    quickSortRec(a, 0, (int)a.size() - 1);
}
int main() {
    vector<int> a = {10, 7, 8, 9, 1, 5};
    quickSort(a);
    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
