#include <iostream>
#include <vector>

using namespace std;

int Partition(vector<int>& A, int low, int high)
{
    int pivot = A[low];
    int i = low;
    int j = high + 1;

    do {
        do {
            ++i;
        } while (i <= high && A[i] > pivot);

        do {
            --j;
        } while (j >= low && A[j] < pivot);

        if (i < j) {
            swap(A[i], A[j]);
        }
    } while (i < j);

    swap(A[j], A[low]);
    return j;
}

int main()
{
    int n;
    cin >> n;

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    if (n > 0) {
        cout << Partition(A, 0, n - 1) << " ";
    }
}
