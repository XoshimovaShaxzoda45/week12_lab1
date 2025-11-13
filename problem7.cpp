#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size){
    int largest = *arr;
    for(int i = 1; i < size; i++){
        if(*(arr + i) > largest){
            largest = *(arr + i);
        }
    }
    return largest;
}

int main(){
    int size;
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int result = findLargestElement(arr, size);
    cout << result << endl;
    return 0;
}