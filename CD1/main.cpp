#include <iostream>

using namespace std;

void numericConstant()
{
    string input;
    cout << "Enter input: ";
    cin >> input;

    bool numeric = true;

    for (int i = 0; i < input.length(); i++)
    {
        int ascii = (int)input[i];

        cout << input[i] << " = " << ascii << endl;

        if ((input[i]!= 46) && input[i] < 48 || input[i] > 57)
        {
            numeric = false;
        }
      /*  else if(input[i]==46)
        {
            numeric = true;
        }*/
    }

    if (numeric)
        cout << "Numeric Constant" << endl;
    else
        cout << "Not Numeric" << endl;
}

void operators()
{
    string input;
    char op[100];
    int count = 0;

    cout << "Enter Operator: ";
    cin >> input;

    for (int i = 0; i < input.length(); i++)
    {
        if (input[i] == '+' || input[i] == '-' ||
            input[i] == '*' || input[i] == '/' ||
            input[i] == '%' || input[i] == '=')
        {
            op[count] = input[i];
            count++;
        }
    }

    if (count == 0)
    {
        cout << "No Operator" << endl;
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            cout << "operator" << i + 1 << ": "<< op[i] ;
                  if (op[i] == '+')
                cout << " Addition";
            else if (op[i] == '-')
                cout << " Subtraction";
            else if (op[i] == '*')
                cout << " Multiplication";
            else if (op[i] == '/')
                cout << " Division";
            else if (op[i] == '%')
                cout << " Modulus";
            else if (op[i] == '=')
                cout << " Assignment";

            cout << endl;
        }
    }
}

void commentLine(){
    string s;

    cout << "Enter a line: ";
    getline(cin, s);

    if (s.find("//") == 0) {
        cout << "Single-line comment";
    }
    else if (s.find("/*") == 0 && s.find("*/") != -1) {
        cout << "Multi-line comment";
    }
    else if (s.find("/*") == 0) {
        cout << "Incomplete multi-line comment";
    }
    else {
        cout << "Not a comment";
    }
}

void checkIdentifier()
{
    string input;
    bool valid = true;

    cout << "Enter Identifier: ";
    cin >> input;

    if (!((input[0] >= 65 && input[0] <= 90) ||
          (input[0] >= 97 && input[0] <= 122) ||
           input[0] == 95))
    {
        valid = false;
    }

    for (int i = 1; i < input.length(); i++)
    {
        if (!((input[i] >= 65 && input[i] <= 90) ||
              (input[i] >= 97 && input[i] <= 122) ||
              (input[i] >= 48 && input[i] <= 57) ||
               input[i] == 95))
        {
            valid = false;
            break;
        }
    }

    if (valid)
        cout << "Identifier" << endl;
    else
        cout << "Not Identifier" << endl;

}

void findAverage() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    int sum = 0;

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    double average = (double)sum / n;

    cout << "Average = " << average << endl;
}

void findMinMax() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];

        if (arr[i] > max)
            max = arr[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;
}
int main()
{
    numericConstant();
    operators();
    commentLine();
    checkIdentifier();
    findAverage();
    findMinMax();
    return 0;
}


