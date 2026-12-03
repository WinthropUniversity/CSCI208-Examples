#include<iostream>
#include<string>

using namespace std;


unsigned int factorial(unsigned int n) {
	unsigned int result;

	if (n <= 1) result = 1;
	else result = n * factorial(n-1);

	return result;
}


string buildstr1(string x, int n) {
	string result;

	cout << "  IN: " << x << ", n= " << n << endl;
	if (x.length() >= n) result = x;
	else result = buildstr1(x+".", n);
	cout << "  OUT: " << x << endl;

	return result;
}

string buildstr2(string x, int n) {
	string result;

	cout << "  IN: " << x << ", n= " << n << endl;
	if (x.length() >= n) result = x;
	else {
		result = buildstr2(x+".", n);
		result = buildstr2("-"+x, n);
	}
	cout << "  OUT: " << x << endl;

	return result;
}

unsigned int fib(unsigned int n, string b) {
	unsigned int result;

	cout << b << "  IN: f(" << n << ")" << endl;

	if (n <= 1) result = 1;
	else result = fib(n-1, b+" ") + fib(n-2, b+" ");

	cout << b << "  OUT: f(" << n << ")" << endl;

	return result;
}


int main() {
	unsigned int n;

	cout << "Factorial of: ";
	cin >> n;

	unsigned int result = factorial(n);
	cout << "Factorial(" << n << ") = " << result << endl;

	string resstr = buildstr1("Z", 4);
	cout << "String1: " << resstr << endl;

	resstr = buildstr2("Z", 3);
	cout << "String2: " << resstr << endl;

	cout << "Which fib do you want? ";
	cin >> n;
	result = fib(n, " ");
	cout << "Fib(" << n << ") = " << result << endl;

	return 0;
}