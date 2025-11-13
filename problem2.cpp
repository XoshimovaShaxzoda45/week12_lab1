#include <iostream>
using namespace std;

void swapNums(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int num1, num2;
    cin >> num1 >> num2;
    swapNums(&num1, &num2);
    cout << "a=" << num1 << ", b=" << num2 << endl;
    return 0;
}