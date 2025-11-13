#include <iostream>
using namespace std;
void findMinMx(const int *arr, int size, int &min,int &max) {
    max=*arr;
    min=*arr;
    for(int i=1;i<size;i++) {
        if (max<*arr+i) {
            max=*arr+i;
        }
        else if (min>*arr+i) {
            min=*arr+i;
        }


    }
    cout<<"max is "<<max<<endl;
    cout<<"min is "<<min<<endl;
}
int main() {
    int size;
    int minVal, maxVal;
    cin>>size;
    int arr[size];
    for (int i=0;i<size;i++) {
        cin>>arr[i];
    }
    findMinMx(arr, size, minVal, maxVal);



}