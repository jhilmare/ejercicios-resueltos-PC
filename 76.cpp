#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, int izq, int medio, int der) {
    int n1 = medio - izq + 1;
    int n2 = der - medio;

    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++)
        L[i] = a[izq + i];
    for (int j = 0; j < n2; j++)
        R[j] = a[medio + 1 + j];

    int i = 0, j = 0, k = izq;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            a[k++] = L[i++];
        else
            a[k++] = R[j++];
    }
    while (i < n1)
        a[k++] = L[i++];
    while (j < n2)
        a[k++] = R[j++];
}

void mergeSort(vector<int>& a, int izq, int der) {
    if (izq >= der)
        return;
    int medio = izq + (der - izq) / 2;
    mergeSort(a, izq, medio);
    mergeSort(a, medio + 1, der);
    merge(a, izq, medio, der);
}

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    mergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << endl;

    return 0;
}
