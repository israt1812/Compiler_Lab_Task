#include <iostream>
using namespace std;


void checkDFA(char str[])
{

    int dfa[26][2] = {
        {25, 1},
        {2, 25},
        {3, 4},
        {5, 6},
        {7, 8},
        {5, 6},
        {9, 10},
        {11, 12},
        {3, 8},
        {13, 14},
        {15, 10},
        {5, 6},
        {16, 17},
        {5, 6},
        {18, 6},
        {5, 6},
        {19, 20},
        {21, 17},
        {13, 14},
        {5, 6},
        {22, 23},
        {5, 6},
        {19, 20},
        {24, 17},
        {13, 14},
        {25, 25}
    };

    int accept[26] = { 0,0,0,1,0,1,0,1,0,1,0,1,0,1,1,1,1,0,1,1,1,1,1,0,1,0 };

    int state = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        int next;

        if (str[i] == 'a')
            next = dfa[state][0];
        else if (str[i] == 'b')
            next = dfa[state][1];
        else
            next = 25;


        if (state == 25) cout << "Dead";
        else             cout << (char)('A' + state);

        cout << " --" << str[i] << "--> ";
        if (next == 25)  cout << "Dead" << endl;
        else             cout << (char)('A' + next) << endl;

        state = next;
    }

    if (accept[state] == 1)
        cout << "String Accepted" << endl;
    else
        cout << "String Rejected" << endl;
}

int main()
{
    char str[100];

    cout << "Enter string: ";
    cin >> str;

    checkDFA(str);

    return 0;
}
