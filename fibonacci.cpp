#include <iostream>
using namespace std;
int main()
{
    int n, t1 = 0, t2 = 1, nextTerm = 0;
    cout << " ENTER THE NUMBER OF TERMS : ";
    cin >> n;
    cout << " fibonacci series : ";
    for (int i = 1; i <= n; i++)
    {
        // Print the first two terms

        if (i == 1)
        {
            cout << t1 << ", "<<t2<<", ";
            continue;
        }

        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;

        cout << nextTerm << ", ";
    }

    return 0;
}