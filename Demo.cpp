#include <iostream>
using namespace std;

void print1DArray(int *arr, int size) {
    cout << "The array elements : " << endl;
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void reversePrint1DArray(int *arr, int size) {
    cout << "Reversed Array Print" << endl;
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void input1DArray(int *arr, int size) {
    cout << "Enter " << size << " elements for the array: " << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void findMax1DArray(int *arr, int size) {
    int maxval = arr[0];
    for (int i = 0; i < size; i++) {
        if (maxval < arr[i]) {
            maxval = arr[i];
        }
    }
    cout << "Maximum Value : " << maxval << endl;
}

void findMin1DArray(int *arr, int size) {
    int minval = arr[0];
    for (int i = 0; i < size; i++) {
        if (minval > arr[i]) {
            minval = arr[i];
        }
    }
    cout << "Minimum Value : " << minval << endl;
}

void copy1DArray(int *sourceArray, int *destinationArray, int size) {
    for (int i = 0; i < size; i++) {
        destinationArray[i] = sourceArray[i];
    }
    cout << "Array copied successfully." << endl;
}
void linearSearch1DArray(int *arr, int size, int searchKey){
    bool found = false;
    for(int i=0; i<size; i++){
        if(arr[i]== searchKey){
            cout<<"Found At "<<i<<" Index"<<endl;
            found = true;
            break;
        }
    }
    if(! found){
        cout<<" Not Found !"<<endl;
    }
}
void bubbleSort1DArray(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    cout << "Array sorted successfully." << endl;
}
void selectionSort1DArray(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    cout << "Array sorted using Selection Sort." << endl;
}
void insertionSort1DArray(int *arr, int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    cout << "Array sorted using Insertion Sort." << endl;
}
void binarySearch1DArray(int *arr, int size, int searchKey) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == searchKey) {
            cout << "Element " << searchKey << " found at index " << mid << "." << endl;
            return;
        }
        if (arr[mid] < searchKey) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << "Element " << searchKey << " not found in the array." << endl;
}

                 /*2D Array____*/

void input2DArray(int **arr, int rows, int cols) {
    cout << "Enter " << rows * cols << " elements for the 2D array: " << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
}

void print2DArray(int **arr, int rows, int cols) {
    cout << "The array elements are: " << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void reversePrint2DArray(int **arr, int rows, int cols) {
    cout << "Reversed Array Print:" << endl;
    for (int i = rows - 1; i >= 0; i--) {
        for (int j = cols - 1; j >= 0; j--) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void findMax2DArray(int **arr, int rows, int cols) {
    int maxval = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > maxval) {
                maxval = arr[i][j];
            }
        }
    }
    cout << "Maximum Value : " << maxval << endl;
}

void findMin2DArray(int **arr, int rows, int cols) {
    int minval = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] < minval) {
                minval = arr[i][j];
            }
        }
    }
    cout << "Minimum Value : " << minval << endl;
}
void copy2DArray(int **sourceArray, int **destinationArray, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            destinationArray[i][j] = sourceArray[i][j];
        }
    }
    cout << "2D Array copied successfully." << endl;
}

void linearSearch2DArray(int **arr, int rows, int cols, int searchKey) {
    bool found = false;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == searchKey) {
                cout << "Found at Row " << i << "  Column " << j << endl;
                found = true;
            }
        }
    }
    if (!found) {
        cout << " Not Found !" << endl;
    }
}

void bubbleSort2DArray(int **arr, int rows, int cols) {
    int totalSize = rows * cols;
    int flatArray[totalSize];
    int index = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            flatArray[index++] = arr[i][j];
        }
    }

    for (int pass = 0; pass < totalSize - 1; pass++) {
        for (int i = 0; i < totalSize - pass - 1; i++) {
            if (flatArray[i] > flatArray[i + 1]) {
                int temp = flatArray[i];
                flatArray[i] = flatArray[i + 1];
                flatArray[i + 1] = temp;
            }
        }
    }

    index = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = flatArray[index++];
        }
    }

    cout << "2D Array sorted using Bubble Sort." << endl;
}
void binarySearch2DArray(int **array, int rows, int cols, int searchKey) {
    int left = 0;
    int right = rows * cols - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        int midRow = mid / cols;
        int midCol = mid % cols;

        if (array[midRow][midCol] == searchKey) {
            cout << "Element " << searchKey << " found at Row " << midRow << "  Column " << midCol << "." << endl;
            return;
        }

        if (array[midRow][midCol] < searchKey) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << "Element " << searchKey << " not found in the array." << endl;
}
void selectionSort2DArray(int **array, int rows, int cols) {
    int totalElements = rows * cols;

    for (int i = 0; i < totalElements - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < totalElements; j++) {
            int currentRow = j / cols;
            int currentCol = j % cols;
            int minRow = minIndex / cols;
            int minCol = minIndex % cols;

            if (array[currentRow][currentCol] < array[minRow][minCol]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            int row1 = i / cols, col1 = i % cols;
            int row2 = minIndex / cols, col2 = minIndex % cols;

            int temp = array[row1][col1];
            array[row1][col1] = array[row2][col2];
            array[row2][col2] = temp;
        }
    }

    cout << "2D Array sorted using Selection Sort." << endl;
}
void insertionSort2DArray(int **array, int rows, int cols) {
    int totalElements = rows * cols;

    for (int i = 1; i < totalElements; i++) {
        int key = array[i / cols][i % cols];
        int j = i - 1;

        while (j >= 0 && array[j / cols][j % cols] > key) {
            array[(j + 1) / cols][(j + 1) % cols] = array[j / cols][j % cols];
            j--;
        }
        array[(j + 1) / cols][(j + 1) % cols] = key;
    }

    cout << "2D Array sorted using Insertion Sort." << endl;
}





int main() {
    int size = 10;
    int arr[size];
    int copiedArr[size];
    int liSearchkey, biSearchkey;

    input1DArray(arr, size);
    print1DArray(arr, size);
    reversePrint1DArray(arr, size);
    findMax1DArray(arr, size);
    findMin1DArray(arr, size);

    copy1DArray(arr, copiedArr, size);
    cout << "Copied Array:"<<endl;
    print1DArray(copiedArr, size);

    cout<<"Linear Search: ";
    cin>>liSearchkey;
    linearSearch1DArray(arr, size, liSearchkey);

    cout<<"Binary Search: ";
    cin>>biSearchkey;
    binarySearch1DArray(arr, size, biSearchkey);

    bubbleSort1DArray(arr, size);
    print1DArray(arr, size);

    int arr1[size];
    input1DArray(arr1, size);
    selectionSort1DArray(arr1, size);
    print1DArray(arr1, size);

    int arr2[size];
    input1DArray(arr2, size);
    insertionSort1DArray(arr2, size);
    print1DArray(arr2, size);

    //______ 2D Array ______

    int rows = 3, cols = 3;
    int **arr2D = new int *[rows];
    int **copiedArr1 = new int *[rows];
    int **copiedArr2 = new int *[rows];
    for (int i = 0; i < rows; i++) {
        arr2D[i] = new int[cols];
        copiedArr1[i] = new int[cols];
        copiedArr2[i] = new int[cols];
    }

    input2DArray(arr2D, rows, cols);
    print2DArray(arr2D, rows, cols);
    reversePrint2DArray(arr2D, rows, cols);
    findMax2DArray(arr2D, rows, cols);
    findMin2DArray(arr2D, rows, cols);

    copy2DArray(arr2D, copiedArr1, rows, cols);
    copy2DArray(arr2D, copiedArr2, rows, cols);
    cout << "Copied Array:" << endl;
    print2DArray(copiedArr1, rows, cols);

    int searchKey;
    cout << "Linear Search: ";
    cin >> searchKey;
    linearSearch2DArray(arr2D, rows, cols, searchKey);

    bubbleSort2DArray(arr2D, rows, cols);
    cout << "Sorted Array using BubbleSort:" << endl;
    print2DArray(arr2D, rows, cols);

    int searchKey2;
    cout<< "Binary Search: ";
    cin >> searchKey2;
    binarySearch2DArray(arr2D, rows, cols, searchKey2);

    selectionSort2DArray(copiedArr1, rows, cols);
    cout << "Sorted Array using Selection Sort:" << endl;
    print2DArray(copiedArr1, rows, cols);

    insertionSort2DArray(copiedArr2, rows, cols);
    cout << "Sorted Array using Insertion Sort:" << endl;
    print2DArray(copiedArr2, rows, cols);

    return 0;




}


