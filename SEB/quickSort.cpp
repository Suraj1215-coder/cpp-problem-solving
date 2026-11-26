#include<iostream>
using namespace std;

int partition(int A[],int low,int high)
{
    int pivot = A[high];
    int i=low-1;

    for(int j = low; j<high; j++)
    {
        if(A[j]<pivot)
        {
            i++;
            swap(A[i],A[j]);
        }
    }
    swap(A[i+1],A[high]);
    return i+1;
}

void quickSort(int A[],int low,int high)
{
    if(low<high)
    {
        int p = partition(A,low,high);
        quickSort(A,low,p-1);
        quickSort(A,p+1,high);
    }
}

int main()
{
    int n,A[1000];
    cin>>n;
    for(int i=0; i<n;i++)
    {
        cin>>A[i];

    }
    quickSort(A,0,n-1);
    for(int i=0; i<n; i++)
    {
        cout<<A[i]<<" ";
    }
    return 0;

}

