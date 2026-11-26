                                                    // Name- Suraj Prajapati
                                                    // RollNo- 2503201001201


#include <bits/stdc++.h>
using namespace std;

// Stack Primitive Operations
class Stack {
    vector<char> item;
    int top, size;

public:
    Stack(int s) {
        size = s;
        top = -1;
        item.resize(s);
    }

    void Push(char x) {
        if (top == size - 1) {
            cout << "Stack Overflow\n";
            return;
        }
        item[++top] = x;
    }

    char Pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return '\0';
        }
        return item[top--];
    }

    char Peek() {
        if (top == -1) return '\0';
        return item[top];
    }

    bool IsEmpty() {
        return top == -1;
    }
};

// 1. Stack Primitive Operations
void stackPrimitiveOperations() {
    Stack s(5);
    int ch;
    char x;

    do {
        cout << "\n1.Push  2.Pop  3.Display  4.Exit\n";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter character: ";
            cin >> x;
            s.Push(x);
        }
        else if (ch == 2) {
            if (!s.IsEmpty())
                cout << "Popped: " << s.Pop() << endl;
            else
                cout << "Stack Underflow\n";
        }
        else if (ch == 3) {
            Stack temp = s;
            cout << "Stack elements: ";
            while (!temp.IsEmpty())
                cout << temp.Pop() << " ";
            cout << endl;
        }
    } while (ch != 4);
}

// 2. Validity of Parenthesized Expression
void validParenthesis() {
    string s;
    stack<char> st;

    cout << "Enter expression: ";
    cin >> s;

    for (char c : s) {
        if (c == '(')
            st.push(c);
        else if (c == ')') {
            if (st.empty()) {
                cout << "Invalid Expression\n";
                return;
            }
            st.pop();
        }
    }

    cout << (st.empty() ? "Valid Expression\n" :
             "Invalid Expression\n");
}

// 3. Validity of Bracketed Expression
void validArithmeticExpression() {
    string s;
    stack<char> st;

    cout << "Enter expression: ";
    cin >> s;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{')
            st.push(c);

        else if (c == ')' || c == ']' || c == '}') {
            if (st.empty()) {
                cout << "Invalid Expression\n";
                return;
            }

            char t = st.top();
            st.pop();

            if ((c == ')' && t != '(') ||
                (c == ']' && t != '[') ||
                (c == '}' && t != '{')) {
                cout << "Invalid Expression\n";
                return;
            }
        }
    }

    cout << (st.empty() ? "Valid Expression\n" :
             "Invalid Expression\n");
}

// 4. Number Palindrome Using Stack
void checkPalindrome() {
    int n, x;
    stack<int> st;

    cout << "Enter number: ";
    cin >> n;

    if (n < 0) {
        cout << "Not Palindrome\n";
        return;
    }

    x = n;
    do {
        st.push(x % 10);
        x /= 10;
    } while (x > 0);

    x = n;
    while (x > 0) {
        if (st.top() != x % 10) {
            cout << "Not Palindrome\n";
            return;
        }
        st.pop();
        x /= 10;
    }

    cout << "Palindrome\n";
}

// 5. Reverse String Using Stack
void reverseString() {
    string s;
    stack<char> st;

    cout << "Enter string: ";
    cin >> s;

    for (char c : s)
        st.push(c);

    cout << "Reversed string: ";
    while (!st.empty()) {
        cout << st.top();
        st.pop();
    }
    cout << endl;
}

// Helper function for evaluation
int power(int a, int b) {
    int ans = 1;
    while (b-- > 0) ans *= a;
    return ans;
}

int calculate(int a, int b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') return a / b;
    if (op == '^') return power(a, b);
    return 0;
}

// 6. Postfix Evaluation
void postfixEvaluation() {
    string s;
    stack<int> st;

    cout << "Enter postfix expression: ";
    cin >> s;

    for (int i = 0; i < (int)s.size(); i++) {
        char c = s[i];

        if (isdigit(c))
            st.push(c - '0');
        else {
            if (st.size() < 2) {
                cout << "Invalid Expression\n";
                return;
            }

            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            if (c == '/' && b == 0) {
                cout << "Division by zero\n";
                return;
            }

            st.push(calculate(a, b, c));
        }
    }

    if (st.size() == 1)
        cout << "Result: " << st.top() << endl;
    else
        cout << "Invalid Expression\n";
}

// 7. Prefix Evaluation
void prefixEvaluation() {
    string s;
    stack<int> st;

    cout << "Enter prefix expression: ";
    cin >> s;

    for (int i = (int)s.size() - 1; i >= 0; i--) {
        char c = s[i];

        if (isdigit(c))
            st.push(c - '0');
        else {
            if (st.size() < 2) {
                cout << "Invalid Expression\n";
                return;
            }

            int a = st.top(); st.pop();
            int b = st.top(); st.pop();

            if (c == '/' && b == 0) {
                cout << "Division by zero\n";
                return;
            }

            st.push(calculate(a, b, c));
        }
    }

    if (st.size() == 1)
        cout << "Result: " << st.top() << endl;
    else
        cout << "Invalid Expression\n";
}

// Operator precedence
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

// Helper function for Infix Conversion
string toPostfix(string s) {
    stack<char> st;
    string result = "";

    for (char c : s) {
        if (isalnum(c))
            result += c;

        else if (c == '(')
            st.push(c);

        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                result += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop();
        }

        else {
            while (!st.empty() && st.top() != '(' &&
                  (precedence(st.top()) > precedence(c) ||
                  (precedence(st.top()) == precedence(c) &&
                   c != '^'))) {
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        result += st.top();
        st.pop();
    }

    return result;
}

// 8. Infix to Postfix Conversion
void infixToPostfix() {
    string s;

    cout << "Enter infix expression: ";
    cin >> s;

    cout << "Postfix: " << toPostfix(s) << endl;
}

// 9. Infix to Prefix Conversion
void infixToPrefix() {
    string s;

    cout << "Enter infix expression: ";
    cin >> s;

    reverse(s.begin(), s.end());

    for (char &c : s) {
        if (c == '(') c = ')';
        else if (c == ')') c = '(';
    }

    string result = toPostfix(s);
    reverse(result.begin(), result.end());

    cout << "Prefix: " << result << endl;
}


   int main() {
    stackPrimitiveOperations();
    validParenthesis();
    validArithmeticExpression();
    checkPalindrome();
    reverseString();
    postfixEvaluation();
    prefixEvaluation();
    infixToPostfix();
    infixToPrefix();

    return 0;
}
