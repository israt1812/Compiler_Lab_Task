#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;


string identifier[100];
int identifierCount = 0;


bool isKeyword(string word)
{
    string keywords[] = { "int", "float", "double", "char", "bool", "void",
    "if", "else", "for", "while", "do","switch", "case", "break", "continue", "default",
    "return", "class", "struct", "public", "private",
    "protected", "static", "const", "new", "delete",
    "try", "catch", "throw", "true", "false",
    "using", "namespace", "sizeof", "long", "short",
    "signed", "unsigned", "auto", "enum", "this",
    "virtual","main"};

    int size = sizeof(keywords) / sizeof(keywords[0]);

    for (int i = 0; i < size; i++)
    {
        if (word == keywords[i])
        {
            return true;
        }
    }

    return false;
}

bool isOperator(string word)
{
    string operators[] = {
        "+", "-", "*", "/", "%", "=",
        "==", "!=", ">", "<", ">=", "<=",
        "&&", "||", "!", "++", "--",
        "+=", "-=", "*=", "/=", "%=",
        "&", "|", "^", "~", "<<", ">>"
    };

    int size = sizeof(operators) / sizeof(operators[0]);

    for (int i = 0; i < size; i++)
    {
        if (word == operators[i])
        {
            return true;
        }
    }

    return false;
}

bool isPunctuation(string word)
{
    string punctuation[] = {"[", "]", "{", "}", ";", ","};

    int size = sizeof(punctuation) / sizeof(punctuation[0]);

    for (int i = 0; i < size; i++)
    {
        if (word == punctuation[i])
        {
            return true;
        }
    }

    return false;
}

bool isIdentifier(string input)
{
    if (input.empty())
        return false;
    //A-z,a-z,_
    if (!((input[0] >= 65 && input[0] <= 90) ||
          (input[0] >= 97 && input[0] <= 122) ||
           input[0] == 95))
    {
        return false;
    }

    for (int i = 1; i < input.length(); i++)
    {
        if (!((input[i] >= 65 && input[i] <= 90) ||
              (input[i] >= 97 && input[i] <= 122) ||
              (input[i] >= 48 && input[i] <= 57) ||
               input[i] == 95))
        {
            return false;
        }
    }

    return true;
}

bool isConstant(string word)
{
    if (word.empty())
        return false;


    if (word[0] == '"' && word[word.length() - 1] == '"')
        return true;


    for (int i = 0; i < word.length(); i++)
    {
        if (!((word[i] >= 48 && word[i] <= 57) || word[i] == '.'))
            return false;
    }

    return true;
}


bool isDuplicate(string word)
{
    for (int i = 0; i < identifierCount; i++)
    {
        if (identifier[i] == word)
            return true;
    }
    return false;
}



int main()
{
    string myText;

    ifstream MyReadFile("MidAssignment.txt");
    ofstream OutputFile("Output.txt");

    int lineNumber = 0;

    while (getline(MyReadFile, myText))
    {
        lineNumber++;

        cout << "Line " << lineNumber << ":" << endl;
        OutputFile << "Line " << lineNumber << ":" << endl;

        stringstream ss(myText);
        string word;


        while (ss >> ws)
        {
           if (ss.peek() == '"')
            {
        ss.get();

        getline(ss, word, '"');

      //  word = "\"" + word + "\"";

        cout << "    " << word << " : String Constant" << endl;
        OutputFile << "    " << word << " : String Constant" << endl;
            }
    else if (ss >> word)
    {
                if (isKeyword(word))
                {
                    cout << "    " << word << " : Keyword" << endl;
                    OutputFile << "    " << word << " : Keyword" << endl;
                }
                else if (isOperator(word))
                {
                    cout << "    " << word << " : Operator" << endl;
                    OutputFile << "    " << word << " : Operator" << endl;
                }
                else if (isPunctuation(word))
                {
                    cout << "    " << word << " : Punctuation" << endl;
                    OutputFile << "    " << word << " : Punctuation" << endl;
                }
                else if (isIdentifier(word))
                {
                    if (!isDuplicate(word))
                    {
                        identifier[identifierCount++] = word;

                        cout << "    " << word << " : Identifier" << endl;
                        OutputFile << "    " << word << " : Identifier" << endl;
                    }
                }
                else if (isConstant(word))
                {
                    cout << "    " << word << " : Numeric Constant" << endl;
                    OutputFile << "    " << word << " : Numeric Constant" << endl;
                }
            }
        }

        cout << "\n";
        OutputFile << "\n";
    }

    MyReadFile.close();
    OutputFile.close();

    return 0;
}


