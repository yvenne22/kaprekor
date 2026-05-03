#include<iostream>

using namespace std;
int main () {
	
	int number;
	
	cout <<"Enter 4-digit number: ";
	cin >> number;
	
	int step = 0;
	
	if (number < 1000 || number > 9999) {
			cout <<"Invalid input, Put 4 digit number! "<<endl;
			return 0;
		}
		
	while (number != 6174) {
		
		int a = number / 1000;
		int b = (number / 100) % 10;
		int c = (number / 10) % 10;
		int d = number % 10;
		
		if (a == b && b == c && c == d) {
			cout <<"Invalid number, you can input 4 identical number. "<<endl;
			break;
		}
		
		int t;
		if (a < b) { t = a; a = b; b = t; }
		if (a < c) { t = a; a = c; c = t; }
		if (a < d) { t = a; a = d; d = t; }
		if (b < c) { t = b; b = c; c = t; }
		if (b < d) { t = b; b = d; d = t; }
		if (c < d) { t = c; c = d; d = t; }
		
		int high = a * 1000 + b * 100 + c * 10 + d;
		int low = d * 1000 + c * 100 + b * 10 + a;
		
		int result = high - low;
		cout << high << " - " << low << " = " << result << endl;
		
		number = result;
		step++;
		
	}
	 
	if (number == 6174) {
		cout <<"Congrats you reached the kaprekor in " << step << " try !";
	}
	
	return 0;
}
