#include <iostream>
#include <iomanip>
using namespace std;

void fillArrayRec(int a[], int n, int i = 0) {
    if (i == n) return;
    cin >> a[i];
    fillArrayRec(a, n, i + 1);
}

void printArrayRec(const int a[], int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArrayRec(a, n, i + 1);
}

int processArrayRec(const int a[], int n, int i = 0) {
    if (i == n) return 0;
    return a[i] + processArrayRec(a, n, i + 1);
}

void modifyArrayRec(int a[], int n, int i = 0) {
    if (i == n) return;
    a[i] += 1;
    modifyArrayRec(a, n, i + 1);
}

template<typename T>
void fillArrayRecT(T a[], int n, int i = 0) {
    if (i == n) return;
    cin >> a[i];
    fillArrayRecT(a, n, i + 1);
}

template<typename T>
void printArrayRecT(const T a[], int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArrayRecT(a, n, i + 1);
}

template<typename T>
T processArrayRecT(const T a[], int n, int i = 0) {
    if (i == n) return 0;
    return a[i] + processArrayRecT(a, n, i + 1);
}

template<typename T>
void modifyArrayRecT(T a[], int n, int i = 0) {
    if (i == n) return;
    a[i] += 1;
    modifyArrayRecT(a, n, i + 1);
}

int main() {
    int n;
    cin >> n;
    int* a = new int[n];

    fillArrayRec(a, n);
    printArrayRec(a, n);

    int result = processArrayRec(a, n);
    cout << result << endl;

    modifyArrayRec(a, n);
    printArrayRec(a, n);

    delete[] a;
    return 0;
}
