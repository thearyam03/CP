#include <iostream>
using namespace std;
int main()
{
    int N;
    cin >> N;
    int X[N];
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
    int max = 0;
    for (int i = 0; i < N; i++)
    {
        if (max < X[i])
        {
            max = X[i];
        }
    }
    cout << max << endl;
    return 0;
}