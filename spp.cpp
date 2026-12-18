#include <iostream>

using namespace std;
int main()
{
    unsigned int n;
    cin >> n;

    unsigned int result = n;

    for (unsigned int i = 31; i > 1; i--)
    {
        
        unsigned int left   = (n >> i) & 1;
        unsigned int middle = (n >> (i - 1)) & 1;
        unsigned int right  = (n >> (i - 2)) & 1;

        if (left == 1 && middle == 0 && right == 1)
        {
            result = result | (1 << (i - 1));
        }
    }

    cout << result << endl;
    cout << "зачем тут эта строчка" << endl;
    return 0;
}