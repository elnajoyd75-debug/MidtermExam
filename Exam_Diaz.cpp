#include <iostream>
#include <cstdlib>
using namespace std;

int* randArray(int n)
{
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand();
    }
    return arr;
}

void foo()
{
    int* array = new int[100];

    for (int i = 0; i < 100; i++) {
        array[i] = i;
    }

    delete[] array; 
}

int main()
{
    
    double* d_var = new double;
    double* d_array = new double[10];

    // 1C
    cout << "Enter a double value: ";
    cin >> *d_var;
    cout << "You entered: " << *d_var << endl;

    // 1D
    for (int i = 0; i < 10; i++) {
        d_array[i] = 1.0;
    }

    // Display array
    for (int i = 0; i < 10; i++) {
        cout << d_array[i] << " ";
    }
    cout << endl;

    // 1E
    delete d_var;
    delete[] d_array;

    foo(); // call function

    // 3b
    int* arr = randArray(100);

    // a) odd index
    for (int i = 1; i < 100; i += 2) {
        cout << arr[i] << endl;
    }

    // b) multiples of 3 and 5
    for (int i = 0; i < 100; i++) {
        if (i % 15 == 0) {
            cout << arr[i] << endl;
        }
    }

    // c) print all
    for (int i = 0; i < 100; i++) {
        cout << arr[i] << endl;
    }

    delete[] arr;

    return 0;
}