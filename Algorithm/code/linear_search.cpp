
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int n, key, found = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    // Generate random numbers
    srand(time(0));

    for(int i = 0; i < n; i++){
        arr[i] = rand() % 100 + 1;
    }

    // Print the array
    cout << "Array: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    // Take search input
    cout << "\nEnter the number to search: ";
    cin >> key;

    // Linear Search
    for (int i = 0; i < n; i++){
        if (arr[i] == key){
            cout << "Element found at index: " << i << endl;
            found = 1;
            break;
        }
    }

    if (found == 0){
        cout << "Element not found!" << endl;
    }

    return 0;
}