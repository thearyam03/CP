#include <iostream>
using namespace std;
int main()
{
    int A, B, C;
    cin >> A >> B >> C;
    cout << ((A < B && A << C) ? A : (B < C) ? B
                                             : C)
         << " ";
    cout << ((A > B && A > C) ? A : (B > C) ? B
                                            : C);
}