#include <iostream>
#include <cctype>
using namespace std;

int prec(char c)
{
    if (c == '^')
        return 3;
    if (c == '*' || c == '/')
        return 2;
    if (c == '+' || c == '-')
        return 1;
    return 0; // '(' ki priority 0, isliye koi operator usko pop nahi kar paata
}

int main()
{
    string infix = "(A+B)*C";
    string postfix = "";
    char st[100];
    int top = -1;

    for (int i = 0; i < infix.length(); i++)
    {
        char ch = infix[i];

        if (isalnum(ch))
        {
            postfix += ch; // operand seedha output
        }
        else if (ch == '(')
        {
            st[++top] = ch;
        }
        else if (ch == ')')
        {
            while (top != -1 && st[top] != '(')
            {
                postfix += st[top--]; // '(' tak pop karo
            }
            top--; // '(' discard
        }
        else
        { // operator
            while (top != -1 && prec(st[top]) >= prec(ch))
            {
                postfix += st[top--];
            }
            st[++top] = ch;
        }
    }

    while (top != -1)
    {
        postfix += st[top--]; // bache hue operators
    }

    cout << "Postfix: " << postfix << endl; // AB+C*
    return 0;
}