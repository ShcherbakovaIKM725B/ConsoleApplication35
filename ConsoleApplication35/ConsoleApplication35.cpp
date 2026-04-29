using namespace std;
#include <iostream>
void FindFactor(long arr[], long factor, long number, long size)
{
    bool found = false;
    for (long k = 0; k < size; k++)
    {
        if (arr[k] == factor)
        {
            cout << factor << " is a factor of " << number << endl;
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << factor << " is not a factor of " << number << endl;
    }
}

int main()
{
    cout << "Please enter a six-digit number: ";
    long number;
    cin >> number;
    if (!(100000 <= number && number <= 999999))
    {
        cout << "Please enter a six-digit number." << endl;
        return 1;
    }
    long size = 0;
    for (long i = 1; i <= number; i++)
    {
        if (number % i == 0)
        {
            size++;
        }
    }

    long* arr = new long[size];
    long idx = 0;
    cout << "The factors of " << number << " are: ";
    for (long i = 1; i <= number; i++)
    {
        if (number % i == 0)
        {
            arr[idx++] = i;
            cout << i << " ";
        }
    }
    cout << endl;
    cout << "Please enter the number to check if it is a factor: ";
    long factor;
    cin >> factor;
    FindFactor(arr, factor, number, size);
    delete[] arr;
}