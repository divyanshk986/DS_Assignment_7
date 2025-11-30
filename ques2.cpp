#include <bits/stdc++.h>
using namespace std;
void improvedSelectionSort(vector<int>& a) {
    int n = a.size();
    int l = 0;
    int r = n - 1;
    while (l < r) {
        int minIdx = l;
        int maxIdx = l;
        for (int i = l; i <= r; ++i) {
            if (a[i] < a[minIdx]) minIdx = i;
            if (a[i] > a[maxIdx]) maxIdx = i;
        }
        swap(a[l], a[minIdx]);
        if (maxIdx == l) maxIdx = minIdx;
        swap(a[r], a[maxIdx]);
        ++l;
        --r;
    }
}
int main() {
    vector<int> a = {64, 25, 12, 22, 11, 90, 33};
    improvedSelectionSort(a);
    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
