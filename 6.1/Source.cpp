#include "Array.h"
#include <iostream>
#include <ctime>
#include <cmath>

using namespace std;

// приймає масив як аргумент
Array CreateArray(int a[], int n)
{
    Array result(n);
    //розмір як аргумент

    int firstOdd = 0;
    bool found = false;

    // пошук першого непарного
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            firstOdd = abs(a[i]);
            found = true;
            break;
        }
    }

    if (!found)
        firstOdd = 0;

    double sum = 0;
    double absSum = 0;

    // формування нового масиву
    for (int i = 0; i < n; i++)
    {
        result[i] = a[i] + firstOdd;

        // обчислення результату суми 
        sum += result[i];
        absSum += abs(result[i]);
    }

    // обчислення середнього 
    double avgAbs = absSum / n;

    // дописати 
    result.push_back(sum);
    result.push_back(avgAbs);

    return result;
}

int main()
{
    srand((unsigned)time(NULL));

    int n;
    cout << "n = ";
    cin >> n;

    int* a = new int[n];

    cout << "Original array:" << endl;
    for (int i = 0; i < n; i++)
    {
        //заповнення числами
        a[i] = -50 + rand() % 101;
        cout << a[i] << " ";
    }
    cout << endl;

    Array b = CreateArray(a, n);

    cout << "Result array:" << endl;
    cout << b;

    delete[] a;

    cin.get();
    cin.get();
    return 0;
}