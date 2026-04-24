// Quick Sort using Hoare-style partition (pivot = first element)
// Time Complexity: 
//   Average: O(n log n)
//   Worst:   O(n^2)
// Space Complexity: O(log n) due to recursion

#include <iostream>
using namespace std;

int partition(int arr[],int begin,int end)
{
    int pivot = arr[begin];
    int i = begin + 1;
    int j = end;
    while(true)
    {
        while(i<=end && arr[i]<pivot)
            i++;
        while(j>=begin && arr[j]>pivot)
            j--;
        if(i<j)
        {
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
        else
            break;
    }
    swap(arr[begin],arr[j]);
    return j;
}

void quick_sort(int arr[],int begin,int end)
{
    if(begin<end)
    {
        int index = partition(arr,begin,end);
        quick_sort(arr,begin,index-1);
        quick_sort(arr,index+1,end);
    }
}

int main()
{
    int size;
    cout << "Enter the Size of the Array: ";
    cin >> size;
    int arr[size];
    cout << "\nEnter the Elements of the Array: " << endl;
    for(int i=0;i<size;i++)
        cin >> arr[i];
    cout << "Unsorted Array: ";
    for (int x:arr)
        cout << x << " ";
    cout << endl;
    quick_sort(arr,0,size-1);
    cout << "Sorted Array: ";
    for (int x:arr)
        cout << x << " ";
    cout << endl;

    return 0;
}