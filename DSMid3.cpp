#include <iostream>
using namespace std;

int main()
 {
    int a[10] = {50, 60, 44, 222, 15, 24, 63, 57, 59, 88};
    int i, j, min, temp;


    for (i = 0; i < 9; i++) {
        min = i;
        for (j = i + 1; j < 10; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }


    cout << "Sorted Array: ";
    for (i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }

    return 0;
}


