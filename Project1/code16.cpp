#include <iostream>
using namespace std;
int main()
{
    int A, B;
    cin >> A >> B;
    int small = A;
    if (B < A)
    {
        small = B;
    }
    for (int i = small; i >= 1; i--)
    {
        if (A % i == 0 && B % i == 0)
        {
            cout << i << endl;
            return 0;
        }
    }
    return 0;
}
