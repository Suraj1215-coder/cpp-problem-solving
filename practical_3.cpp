                                                    // Name- Suraj Prajapati
                                                     // RollNo- 2503201001201

#include <bits/stdc++.h>
using namespace std;

// 1. Factorial using Recursion
int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

void findFactorial() {
    int n;
    cout << "\nEnter number for factorial: ";
    cin >> n;

    if (n < 0)
        cout << "Invalid Number\n";
    else
        cout << "Factorial: " << factorial(n) << endl;
}

// 2. A raised to power n using Recursion
int power(int a, int n) {
    if (n == 0)
        return 1;
    return a * power(a, n - 1);
}

void findPower() {
    int a, n;
    cout << "\nEnter base and power: ";
    cin >> a >> n;

    if (n < 0)
        cout << "Enter non-negative power\n";
    else
        cout << "Result: " << power(a, n) << endl;
}

// 3. Fibonacci using Recursion with Memoization
int fib(int n, vector<int>& dp) {
    if (n <= 1)
        return n;

    if (dp[n] != -1)
        return dp[n];

    return dp[n] = fib(n - 1, dp) + fib(n - 2, dp);
}

void fibonacci() {
    int n;
    cout << "\nEnter n for Fibonacci: ";
    cin >> n;

    if (n < 0 || n > 45) {
        cout << "Enter n between 0 and 45\n";
        return;
    }

    vector<int> dp(n + 1, -1);
    cout << "Fibonacci number: " << fib(n, dp) << endl;
}

// 4. GCD using Recursion
int gcd(int a, int b) {
    if (b == 0)
        return abs(a);
    return gcd(b, a % b);
}

void findGCD() {
    int a, b;
    cout << "\nEnter two numbers: ";
    cin >> a >> b;

    cout << "GCD: " << gcd(a, b) << endl;
}

// 5. Binary Search using Recursion
int binarySearch(int a[], int low, int high, int key) {
    if (low > high)
        return -1;

    int mid = low + (high - low) / 2;

    if (a[mid] == key)
        return mid;

    if (key < a[mid])
        return binarySearch(a, low, mid - 1, key);

    return binarySearch(a, mid + 1, high, key);
}

void searchElement() {
    int n, key, a[100];

    cout << "\nEnter array size: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid size\n";
        return;
    }

    cout << "Enter sorted array elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter element to search: ";
    cin >> key;

    int pos = binarySearch(a, 0, n - 1, key);

    if (pos == -1)
        cout << "Element not found\n";
    else
        cout << "Element found at position " << pos + 1 << endl;
}

// 6. Tower of Hanoi
void hanoi(int n, char from, char to, char aux) {
    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to);
    cout << from << " -> " << to << endl;
    hanoi(n - 1, aux, to, from);
}

void towerOfHanoi() {
    int n;
    cout << "\nEnter number of disks: ";
    cin >> n;

    if (n < 1 || n > 15) {
        cout << "Enter disks between 1 and 15\n";
        return;
    }

    hanoi(n, 'A', 'C', 'B');
}

// 7. Reverse a Number using Recursion
long long reverseNumber(long long n, long long rev = 0) {
    if (n == 0)
        return rev;

    return reverseNumber(n / 10, rev * 10 + n % 10);
}

void reverseNum() {
    long long n;
    cout << "\nEnter number: ";
    cin >> n;

    if (n < 0) {
        cout << "Enter a non-negative number\n";
        return;
    }

    cout << "Reversed number: " << reverseNumber(n) << endl;
}

// 8. Sum of Digits using Recursion
int sumDigits(int n) {
    if (n == 0)
        return 0;

    return n % 10 + sumDigits(n / 10);
}

void digitSum() {
    int n;
    cout << "\nEnter number: ";
    cin >> n;

    cout << "Sum of digits: " << sumDigits(abs(n)) << endl;
}

// 9. String Palindrome using Recursion
bool isPalindrome(string s, int left, int right) {
    if (left >= right)
        return true;

    if (s[left] != s[right])
        return false;

    return isPalindrome(s, left + 1, right - 1);
}

void checkStringPalindrome() {
    string s;
    cout << "\nEnter string: ";
    cin >> s;

    if (isPalindrome(s, 0, (int)s.size() - 1))
        cout << "Palindrome\n";
    else
        cout << "Not Palindrome\n";
}

// 10. Sum of Array Elements using Recursion
int arraySum(int a[], int n) {
    if (n == 0)
        return 0;

    return a[n - 1] + arraySum(a, n - 1);
}

void findArraySum() {
    int n, a[100];

    cout << "\nEnter array size: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid size\n";
        return;
    }

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Array sum: " << arraySum(a, n) << endl;
}

int main() {
    findFactorial();
    findPower();
    fibonacci();
    findGCD();
    searchElement();
    towerOfHanoi();
    reverseNum();
    digitSum();
    checkStringPalindrome();
    findArraySum();

    return 0;
}
