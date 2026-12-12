#include <iostream>
#include <vector>
using namespace std;

int bubble(vector<int> numeros) {
    int comparaciones = 0;
    for (int i = 0; i < (int)numeros.size() - 1; i++)
        for (int j = 0; j < (int)numeros.size() - 1 - i; j++) {
            comparaciones++;
            if (numeros[j] > numeros[j + 1]) {
                int auxiliar = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = auxiliar;
            }
        }
    return comparaciones;
}

int selection(vector<int> numeros) {
    int comparaciones = 0;
    for (int i = 0; i < (int)numeros.size() - 1; i++) {
        int minimo = i;
        for (int j = i + 1; j < (int)numeros.size(); j++) {
            comparaciones++;
            if (numeros[j] < numeros[minimo])
                minimo = j;
        }
        int auxiliar = numeros[i];
        numeros[i] = numeros[minimo];
        numeros[minimo] = auxiliar;
    }
    return comparaciones;
}

int insertion(vector<int> numeros) {
    int comparaciones = 0;
    for (int i = 1; i < (int)numeros.size(); i++) {
        int valor = numeros[i];
        int j = i - 1;
        while (j >= 0) {
            comparaciones++;
            if (numeros[j] <= valor)
                break;
            numeros[j + 1] = numeros[j];
            j--;
        }
        numeros[j + 1] = valor;
    }
    return comparaciones;
}

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    cout << "Bubble: " << bubble(numeros) << endl;
    cout << "Selection: " << selection(numeros) << endl;
    cout << "Insertion: " << insertion(numeros);
    return 0;
}
