#include <iostream>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int start = 0; start < n - 1; start++) {
        int minIndex = start;
        for (int j = start + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != start) {
            arr[start] = arr[start] + arr[minIndex];
            arr[minIndex] = arr[start] - arr[minIndex];
            arr[start] = arr[start] - arr[minIndex];
        }
    }

    cout << "Sorted: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << " ";
}

void mergeArrays(int arr[], int left, int mid, int right) {
    int size1 = mid - left + 1;
    int size2 = right - mid;

    int L[50], R[50];

    for (int i = 0; i < size1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < size2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < size1 && j < size2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }

    while (i < size1) arr[k++] = L[i++];
    while (j < size2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        mergeArrays(arr, left, mid, right);
    }
}

void display(int arr[], int n) {
    cout << "Sorted: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << " ";
}

void linearSearch(int arr[], int n, int key) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Found at position " << (i + 1) << " ";
            found = true;
            break;
        }
    }
    if (!found) cout << "Not found ";
}

void binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key) {
            cout << "Found at position " << (mid + 1) << " ";
            found = true;
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (!found) cout << "Not found ";
}

int main() {
    int arr[50], n, choice, key;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter items: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    do {
        cout << "Menu ";
        cout << "1. Selection ";
        cout << "2. Merge ";
        cout << "3. Linear ";
        cout << "4. Binary ";
        cout << "5. Exit ";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                selectionSort(arr, n);
                break;
            case 2:
                mergeSort(arr, 0, n - 1);
                display(arr, n);
                break;
            case 3:
                cout << "Find: ";
                cin >> key;
                linearSearch(arr, n, key);
                break;
            case 4:
                mergeSort(arr, 0, n - 1);
                cout << "Find: ";
                cin >> key;
                binarySearch(arr, n, key);
                break;
            case 5:
                cout << "Exit ";
                break;
            default:
                cout << "Wrong option ";
        }

    } while (choice != 5);

    return 0;
}
