#include <iostream>
using namespace std;
int findLargestElement(int *arr,int size) {
    int *maxPtr=arr;
    cout<<*maxPtr<<endl;
    for (int i=0;i<size;i++) {
        if (arr[i]>*maxPtr) {
            maxPtr=&arr[i];
        }
    }
    return *maxPtr;
}
int main() {
    cout<<"Enter the number of elements you want to enter: ";
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++) {
        cin>>arr[i];

    }
    int largest=findLargestElement(arr,n);
    cout<<largest<<endl;
}