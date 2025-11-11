#include <iostream>
#include <string>
#include <stack>
using namespace std;

// Function to define operator precedence
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '&') return 2;
    if (op == '|') return 1;
    return 0;
}

// Function to apply an operator
void applyOperator(stack<int>& values, stack<char>& operators) {
    int operand2 = values.top();
    values.pop();
    int operand1 = values.top();
    values.pop();
    char op = operators.top();
    operators.pop();

    int result;
    if (op == '&') {
        result = operand1 & operand2;
    } else if (op == '|') {
        result = operand1 | operand2;
    } else if (op == '^') {
        result = operand1 ^ operand2;
    }
    values.push(result);
}

// Function to evaluate an expression
int evaluateExpression(string expression) {
    stack<int> values;  // Stack to hold operands
    stack<char> operators;  // Stack to hold operators

    for (char c : expression) {
        if (c == ' ') {
            continue;  // Skip spaces
        } else if (c == '(') {
            operators.push(c);
        } else if (c == '1' || c == '0') {
            values.push(c - '0');  // Convert character '1' or '0' to integer 1 or 0
        } else if (c == '&' || c == '|' || c == '^') {
            while (!operators.empty() && operators.top() != '(' &&
                   precedence(c) <= precedence(operators.top())) {
                applyOperator(values, operators);
            }
            operators.push(c);
        } else if (c == ')') {
            while (!operators.empty() && operators.top() != '(') {
                applyOperator(values, operators);
            }
            operators.pop();  // Pop the '('
        }
    }

    while (!operators.empty()) {
        applyOperator(values, operators);
    }

    return values.top();
}

int main() {
    string s = "x&x";
    // int result = evaluateExpression(s);

    // cout << "The result of the expression is: " << result << endl;

    int n = s.length();
    string s1 = s, s2 = s;
    for(int i = 0; i < n; i++)
    {
        if(s[i] == 'X') s1[i] = '1';
        else if(s[i] == 'x') s1[i] = '0';

        if(s[i] == 'X') s2[i] = '0';
        else if(s[i] == 'x') s2[i] = '1';
    }

    int res1 = evaluateExpression(s1);
    int res2 = evaluateExpression(s2);

    if(res1 == res2) cout << 0;
    else cout << 1;

    return 0;
}
