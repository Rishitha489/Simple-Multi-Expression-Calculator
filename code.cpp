#include <iostream>
#include <sstream>
#include <string>
#include <cmath>   // for fmod

using namespace std;

double evaluateExpression(string expr) {
    stringstream ss(expr);
    double num, result;
    char op;
    
    ss >> result; // take first number

    while (ss >> op >> num) {
        switch (op) {
            case '+': result += num; break;
            case '-': result -= num; break;
            case '*': result *= num; break;
            case '/':
                if (num != 0)
                    result /= num;
                else {
                    cout << "Error: Division by zero!" << endl;
                    return NAN;
                }
                break;
            case '%':
                if (num != 0)
                    result = fmod(result, num);
                else {
                    cout << "Error: Modulus by zero!" << endl;
                    return NAN;
                }
                break;
            default:
                cout << "Invalid operator: " << op << endl;
                return NAN;
        }
    }
    return result;
}

int main() {
    string expression;

    cout << "Simple Multi-Expression Calculator" << endl;
    cout << "Enter an expression (like 10 + 5 * 2), or type 'exit' to quit." << endl;

    while (true) {
        cout << "\nEnter expression: ";
        getline(cin, expression);

        if (expression == "exit")
            break;

        double result = evaluateExpression(expression);
        if (!isnan(result))
            cout << "Result: " << result << endl;
    }

    cout << "Calculator exited." << endl;
    return 0;
}
