                                                    // Name- Suraj Prajapati
                                                     // RollNo- 2503201001201

#include <bits/stdc++.h>
using namespace std;

// 1. Merge Sort
void merge(int a[], int l, int m, int r) {
    int b[100], i = l, j = m + 1, k = 0;

    while (i <= m && j <= r) {
        if (a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while (i <= m)
        b[k++] = a[i++];

    while (j <= r)
        b[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++)
        a[i] = b[k++];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void mergeSortProgram() {
    int n, a[100];

    cout << "\nMerge Sort\n";
    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 100) return;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    mergeSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// 2. Quick Sort
int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

void quickSortProgram() {
    int n, a[100];

    cout << "\nQuick Sort\n";
    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 100) return;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    quickSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// 3. Median Quick Sort
int medianPartition(int a[], int low, int high) {
    int mid = low + (high - low) / 2;

    if (a[low] > a[mid])
        swap(a[low], a[mid]);

    if (a[mid] > a[high])
        swap(a[mid], a[high]);

    if (a[low] > a[mid])
        swap(a[low], a[mid]);

    swap(a[mid], a[high]);

    return partition(a, low, high);
}

void medianQuickSort(int a[], int low, int high) {
    if (low < high) {
        int p = medianPartition(a, low, high);
        medianQuickSort(a, low, p - 1);
        medianQuickSort(a, p + 1, high);
    }
}

void medianQuickSortProgram() {
    int n, a[100];

    cout << "\nMedian Quick Sort\n";
    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 100) return;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    medianQuickSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// 4. Randomized Quick Sort
int randomizedPartition(int a[], int low, int high) {
    int randomIndex = low + rand() % (high - low + 1);
    swap(a[randomIndex], a[high]);

    return partition(a, low, high);
}

void randomizedQuickSort(int a[], int low, int high) {
    if (low < high) {
        int p = randomizedPartition(a, low, high);
        randomizedQuickSort(a, low, p - 1);
        randomizedQuickSort(a, p + 1, high);
    }
}

void randomizedQuickSortProgram() {
    int n, a[100];

    cout << "\nRandomized Quick Sort\n";
    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 100) return;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    randomizedQuickSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    srand(time(0));

    mergeSortProgram();
    quickSortProgram();
    medianQuickSortProgram();
    randomizedQuickSortProgram();

    return 0;
}
