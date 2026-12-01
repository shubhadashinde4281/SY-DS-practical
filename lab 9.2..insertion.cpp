#include <iostream>
using namespace std;

int main() {
    int a[100], b[100], n, choice;

    cout << "Enter number of students: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid number!";
        return 0;
    }

    cout << "Enter student marks:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }

    cout << "1. Selection Sort\n";
    cout << "2. Insertion Sort\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        for (int i = 0; i < n - 1; i++) {
            int min = i;
            for (int j = i + 1; j < n; j++)
                if (a[j] < a[min])
                    min = j;

            swap(a[i], a[min]);
        }

        for (int i = 0; i < n - 1; i++) {
            int max = i;
            for (int j = i + 1; j < n; j++)
                if (b[j] > b[max])
                    max = j;

            swap(b[i], b[max]);
        }
    }
    else if (choice == 2) {
        for (int i = 1; i < n; i++) {
            int key = a[i], j = i - 1;
            while (j >= 0 && a[j] > key) {
                a[j + 1] = a[j];
                j--;
            }
            a[j + 1] = key;
        }

        for (int i = 1; i < n; i++) {
            int key = b[i], j = i - 1;
            while (j >= 0 && b[j] < key) {
                b[j + 1] = b[j];
                j--;
            }
            b[j + 1] = key;
        }
    }
    else {
        cout << "Invalid choice!";
        return 0;
    }

    cout << "Ascending order: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\nDescending order: ";
    for (int i = 0; i < n; i++)
        cout << b[i] << " ";

    return 0;
}