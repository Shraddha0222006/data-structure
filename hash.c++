#include <iostream>
    using namespace std;

    int main() {
        int size, n;

        cout << "Enter hash table size: ";
        cin >> size;

        cout << "Enter number of keys: ";
        cin >> n;

        int keys[n];   // store keys


        for(int i = 0; i < n; i++) {
            cout << "Enter key " << i + 1 << ": ";
            cin >> keys[i];
        }


        cout << "\n--- Hash Table ---\n";
        cout << "Key\tIndex\n";

        for(int i = 0; i < n; i++) {
            int index = keys[i] % size;
            cout << keys[i] << "\t" << index << endl;
        }

        return 0;
    }
