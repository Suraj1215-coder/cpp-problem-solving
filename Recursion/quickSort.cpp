#include<iostream>
#include<vector>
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
void QuickSort(vector<int>& A, int low, int high)
{
    if(low<high)
    {
        int j = Partition(A , low, high);
        QuickSort(A, low, j-1);
        QuickSort(A, j+1, high);
    }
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
        QuickSort(A, 0, n - 1);
        for (int value : A) {
            cout << value << " ";
        }
    }
}
