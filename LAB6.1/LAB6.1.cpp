#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

const int n = 22;
const int MIN_VAL = -10;
const int MAX_VAL = 35;

void fillArray(int a[], int n, int minVal, int maxVal) {
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        a[i] = minVal + rand() % (maxVal - minVal + 1);
    }
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(4) << a[i];
    }
    cout << endl;
}

int countElements(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0 || a[i] % 3 != 0) {
            count++;
        }
    }
    return count;
}

int sumElements(const int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0 || a[i] % 3 != 0) {
            sum += a[i];
        }
    }
    return sum;
}

void replaceWithZeros(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (a[i] > 0 || a[i] % 3 != 0) {
            a[i] = 0;
        }
    }
}

int main() {
    int a[n];
    int count, sum;

    fillArray(a, n, MIN_VAL, MAX_VAL);

    cout << "Array before:\n";
    printArray(a, n);

    count = countElements(a, n);
    sum = sumElements(a, n);
    replaceWithZeros(a, n);

    cout << "\nCount: " << count << "\n";
    cout << "Sum: " << sum << "\n";

    cout << "\nArray after:\n";
    printArray(a, n);

    return 0;
}
