#include <iostream>
using namespace std;
int main()
{
    int A, B;
    cin >> A >> B;
    int total_found = 0;
    for (int i = A; i <= B; i++)
    {
        int temp = i;
        while (temp > 0 && (temp % 10 == 4 || temp % 10 == 7))
        {
            temp = temp / 10;
        }
        if (temp == 0)
        {
            cout << i << " ";
            total_found++;
        }
    }
    if (total_found == 0)
    {
        cout << -1;
    }
    cout << endl;
    return 0;
}
