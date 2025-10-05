#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter size of the array : ";
    cin >> size;

    int arr[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Enter element - " << i << " : ";
        cin >> arr[i];
    }

    int start = 0;
    int end = size - 1;
    int key;
    cout << "Enter number: ";
    cin >> key;

    bool found = false;

    while (start <= end)
    {
        int mid = (start + end) / 2;

        if (arr[mid] == key)
        {
            cout << "Got it at index : " << mid << endl;
            found = true;
            break;
        }

        if (arr[0] < arr[size - 1])
        {
            if (arr[mid] < key)
            {
                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }

        else
        {
            if (arr[mid] > key)
            {
                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
    }

    if (!found)
    {
        cout << "Doesn't exist in the array" << endl;
    }

    return 0;
}
