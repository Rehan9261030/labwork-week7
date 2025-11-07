#include <iostream>
using namespace std;

void numcheck(int n)
{
    if (n % 2 == 0)
        cout << "Number is even:\n";
    else
        cout << "number is odd:\n";
}
void line()
{
    cout << "--------------------" << endl;
}
int main()
{
    int num;
    int run = 1;
    while (run == 1)
    {
        cout << "Enter num for checking:";
        cin >> num;
        numcheck(num);
        cout << "Enter 1 for rerun:\nOther for exit:\n";
        cin >> run;
    }
    return 0;
}
