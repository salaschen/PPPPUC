#include <iostream>
#include <cmath>

using namespace std;

int main() 
{
    cout << "please enter a integer value: ";
    int n;
    cin >> n;
    cout << "n == " << n
         << "\nn+1 ==" << n+1
         << "\ntwice n ==" << 2*n
         << "\nn squared == " << n*n 
         << "\nhalf of n == " << n / 2
         << "\nsquare root of n == " << sqrt(n)
         << "\n";

    return 0;
}
