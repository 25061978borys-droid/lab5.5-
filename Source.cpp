#include<iostream>
using namespace std;

double a_rec(const double a1, const double d, int n)
{
	if (n == 1) return a1;
	else
		return a_rec(a1, d, n - 1) + d;
}
double S_rec(const double a1, const double d, int n)
{
	if (n == 1) return a1;
	else
		return S_rec(a1, d, n - 1) + a_rec(a1, d, n);
}
int main()
{
	double a1, d;
	int n;
	cout << "Enter the first term (a1): ";
	cin >> a1;
	cout << "Enter the common difference (d): ";
	cin >> d;
	cout << "Enter the number of terms (n): ";
	cin >> n;
	double nth_term = a_rec(a1, d, n);
	double sum = S_rec(a1, d, n);
	cout << "The " << n << "th term of the arithmetic sequence is: " << nth_term << endl;
	cout << "The sum of the first " << n << " terms is: " << sum << endl;
	return 0;
}