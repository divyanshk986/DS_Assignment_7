#include <bits/stdc++.h>
using namespace std;
void mergeTwo(vector<int>& a, int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;
    vector<int> L(n1);
    vector<int> R(n2);
    for (int i = 0; i < n1; ++i) L[i] = a[l + i];
    for (int j = 0; j < n2; ++j) R[j] = a[m + 1 + j];
    int i = 0;
    int j = 0;
    int k = l;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else a[k++] = R[j++];
    }
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}
void mergeSortRec(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSortRec(a, l, m);
    mergeSortRec(a, m + 1, r);
    mergeTwo(a, l, m, r);
}
void mergeSort(vector<int>& a) {
    if (a.empty()) return;
    mergeSortRec(a, 0, (int)a.size() - 1);
}
int main() {
    vector<int> a = {38, 27, 43, 3, 9, 82, 10};
    mergeSort(a);
    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
