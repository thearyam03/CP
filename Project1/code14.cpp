#include <iostream>
using namespace std;
int main()
{
    int T;
    long long N;
    cin >> T;
    while (T--)
    {
        cin >> N;
        long long f = 1;
        for (int i = 1; i <= N; i++)
        {
            f = f * i;
        }
        cout << f << endl;
    }

    return 0;
}