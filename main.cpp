#include <iostream>
using namespace std;

// Function to find the largest of three numbers
int getMax(int a, int b, int c)
{
    int largest;

    if (a >= b && a >= c)
    {
        largest = a;
    }
    else if (b >= a && b >= c)
    {
        largest = b;
    }
    else
    {
        largest = c;
    }

    return largest;
}

int main()
{
    int a, b, c;
    int answer;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    answer = getMax(a, b, c);

    cout << "The largest number is: " << answer << endl;

    return 0;
}
