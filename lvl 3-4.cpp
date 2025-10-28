#include <iostream>
using namespace std;

int main() {
	//task1

	//for (int i = 1; i <= 10; i++)
	//	cout << i << " ";


	//task2

	//for (int i = 2; i <= 100; i += 2)
	//	cout << i << " ";

	//task3

	//int sum = 0;
	//for (int i = 1; i <= 100; i++)
	//	sum += i;
	//cout << sum;

	//task4

	//int n, fakt = 1;
	//cin >> n;
	//for (int i = 1; i <= n; i++)
	//	fakt *= i;
	//cout << fakt;

	//task5

	//int n, sum = 0;
	//cin >> n;
	//while (n > 0) {
	//	sum += n % 10;
	//	n /= 10;
	//}
	//cout << sum;

	//task6

	//int n, sum = 0;
	//cin >> n;
	//for (int i = 1; i <= n; i++)
	//	sum += i;
	//cout << sum << endl;

	//task7

	//int n,sum;
	//while (true) {
	//	cin >> n;
	//	if (n == 0) break;
	//	sum += n;
	//}

	//task8

	//int n, ters = 0;
	//cin >> n;
	//while (n > 0) {
	//	ters = ters * 10 + n % 10;
	//	n /= 10;
	//}
	//cout << ters;

	//task9

	//int n;
	//cin >> n;
	//bool sade = true;
	//if (n <= 1) sade = false;
	//for (int i = 2; i * i <= n; i++)
	//	if (n % i == 0) sade = false;
	//cout << (sade ? "Sade" : "Murekkeb");

	//task10

	//int n, a = 0, b = 1;
	//cin >> n;
	//for (int i = 0; i < n; i++) {
	//	cout << a << " ";
	//	int c = a + b;
	//	a = b;
	//	b = c;
	//}

	//task11

	//int n, a = 0, b = 1;
	//cin >> n;
	//for (int i = 0; i < n; i++) {
	//	cout << a << " ";
	//	int c = a + b;
	//	a = b;
	//	b = c;
	//}

	//task12

	//int n;
	//cin >> n;
	//for (int i = 1; i <= n; i++)
	//	if (n % i == 0)
	//		cout << i << " ";

	//task13

	//int n, original, ters = 0;
	//cin >> n;
	//original = n;
	//while (n > 0) {
	//	ters = ters * 10 + n % 10;
	//	n /= 10;
	//}
	//cout << (original == ters ? "Palindrome" : "Deyil");

	//task14

	//for (int i = 1; i <= 100; i++)
	//if (i % 3 == 0 && i % 7 == 0)
	//cout << i << " ";

	//task15 

	//int n, sum = 0, x;
	//cin >> n;
	//for (int i = 0; i < n; i++) {
	//	cin >> x;
	//	sum += x;
	//}
	//cout << sum;
	//

	//---------------------------------------------------------------------------------------

	//task1

	//int n, sum = 0;
	//cin >> n;
	//for (int i = 2; i <= n; i += 2)
	//	sum += i * i;
	//cout << sum;

	//task2

	//int n, count = 0;
	//cin >> n;
	//while (n > 0) {
	//	n /= 10;
	//	count++;
	//}
	//cout << count;

	//task3

	//int n;
	//cin >> n;
	//for (int i = 2; i < n; i++) {
	//	bool sade = true;
	//	for (int j = 2; j * j <= i; j++)
	//		if (i % j == 0) sade = false;
	//	if (sade) cout << i << " ";
	//}

	//task4

	//for (int i = 100; i <= 999; i++) {
	//	int x = i, sum = 0;
	//	while (x > 0) {
	//		sum += x % 10;
	//		x /= 10;
	//	}
	//	if (sum == 10) cout << i << " ";
	//}

	//task5

	//int n, count = 0;
	//cin >> n;
	//for (int i = 1; i <= n; i++)
	//	if (n % i == 0) count++;
	//cout << count;

	//task6

	//int n;
	//cin >> n;
	//int x, minv = 1e9, maxv = -1e9, sum = 0;
	//for (int i = 0; i < n; i++) {
	//	cin >> x;
	//	if (x < minv) minv = x;
	//	if (x > maxv) maxv = x;
	//	sum += x;
	//}
	//cout << "Min: " << minv << " Max: " << maxv << " Orta: " << (double)sum / n;

	//task7

	//for (int i = 100; i < 1000; i++) {
	//	int x = i, sum = 0;
	//	while (x > 0) {
	//		int d = x % 10;
	//		sum += d * d * d;
	//		x /= 10;
	//	}
	//	if (sum == i) cout << i << " ";
	//}

	//task8

	//int n;
	//cin >> n;
	//string bin = "";
	//while (n > 0) {
	//	bin = char(n % 2 + '0') + bin;
	//	n /= 2;
	//}
	//cout << bin;

	//task9

	//for (int i = 1; i <= 1000; i++) {
	//	int x = i, ters = 0;
	//	while (x > 0) {
	//		ters = ters * 10 + x % 10;
	//		x /= 10;
	//	}
	//	if (i == ters) cout << i << " ";
	//}

	//task10

	//double result, num;
	//char op;
	//cin >> result;
	//while (cin >> op && op != '=') {
	//	cin >> num;
	//	if (op == '+') result += num;
	//	else if (op == '-') result -= num;
	//	else if (op == '*') result *= num;
	//	else if (op == '/') result /= num;
	//}
	//cout << result;

	//task11

	//int a = 0, b = 1;
	//while (a < 1000) {
	//	cout << a << " ";
	//	int c = a + b;
	//	a = b;
	//	b = c;
	//}

	//task12

	//int n, sum = 0;
	//cin >> n;
	//for (int i = 1; i < n; i++)
	//	if (n % i == 0) sum += i;
	//cout << (sum == n ? "Mukemmel" : "Deyil");

	//task13

	//int n, x, sumOdd = 0, sumEven = 0;
	//cin >> n;
	//for (int i = 0; i < n; i++) {
	//	cin >> x;
	//	if (i % 2 == 0) sumEven += x;
	//	else sumOdd += x;
	//}
	//cout << "Cut indeks cemi: " << sumEven << " Tek indeks cemi: " << sumOdd;

	//task14

	//int n, original, ters = 0;
	//cin >> n;
	//original = n;
	//while (n > 0) {
	//	ters = ters * 10 + n % 10;
	//	n /= 10;
	//}
	//cout << (original == ters ? "Beraberdir" : "Ferqlidir");

	//task15

	//int n, maxv = -1e9;
	//while (true) {
	//	cin >> n;
	//	if (n == 0) break;
	//	if (n > maxv) maxv = n;
	//}
	//cout << maxv;


}