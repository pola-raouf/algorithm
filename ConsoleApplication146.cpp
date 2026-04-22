
#include <iostream>
#include <cmath> 
using namespace std;
int getlength(int x) {
    int length = 0;
    while (x > 0)
    {
        length++;
        x=x / 10;
    } 
    return length;
}
int karatsuba(int x, int y) {
    if (x < 10 || y < 10)
    {
        return x * y;
    }
    int n = (max(getlength(x), getlength(y)));
    int half = n / 2;
    int power = pow(10, half);
    int a=  x / power;
    int b=  x % power;
    int c=  y / power;
    int d = y % power;
    int ac = karatsuba(a, c);
    int bd = karatsuba(b, d);
    int abcd = karatsuba(a + b, c + d);
    int ad_plus_bc = abcd - ac - bd;
    return ac * pow(10, 2 * half) + ad_plus_bc * power + bd;
}
int main() {
    int num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    int result = karatsuba(num1, num2);
    cout << "Product: " << result << endl;
    return 0;
}

