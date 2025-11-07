
#include <iostream>
using namespace std;
void printtable(int a, int b, int c)
{
    for (int i = a; i <= b; i++)
    {
        cout << c << "*" << i << "=" << c * i << endl;
    }
}
int main()
{
    int starting, ending, num;
    cout << "Enter starting number:";
    cin >> starting;
    cout << "Enter ending number:";
    cin >> ending;
    cout << "Enter number for table:";
    cin >> num;
    printtable(starting, ending, num);
    return 0;
}