#include <iostream>
using namespace std;
int main()
{
    int N;
    cin >> N;
    int X[5];
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
    int even = 0;
    int odd = 0;
    int positive = 0;
    int negative = 0;
    for (int i = 0; i < N; i++)
    {
        if (X[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
        if (X[i] > 0)
        {
            positive++;
        }
        else if (X[i] < 0)
        {
            negative++;
        }
    }
    cout << "Even: " << even << endl;
    cout << "Odd: " << odd << endl;
    cout << "Positive: " << positive << endl;
    cout << "Negative: " << negative << endl;
    return 0;
}
