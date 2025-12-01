#include <iostream>
using namespace std;

void improvedSelectionSort(int arr[], int n) {
    int left = 0, right = n - 1;
    
    while (left < right) {
        int minIdx = left, maxIdx = left;
        
        for (int i = left; i <= right; i++) {
            if (arr[i] < arr[minIdx]) {
                minIdx = i;
            }
            if (arr[i] > arr[maxIdx]) {
                maxIdx = i;
            }
        }
        
        int temp = arr[left];
        arr[left] = arr[minIdx];
        arr[minIdx] = temp;
        
        if (maxIdx == left) {
            maxIdx = minIdx;
        }
        
        temp = arr[right];
        arr[right] = arr[maxIdx];
        arr[maxIdx] = temp;
        
        left++;
        right--;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    improvedSelectionSort(arr, n);
    cout << "Sorted array: ";
    printArray(arr, n);
    
    return 0;
}