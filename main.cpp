#include <iostream>
using namespace std;
#include <vector>


int main() {

	vector <int> vec;
	int x;
	while (true) {
		cout << "Hi please enter how many grades would you like to enter:  " << endl;
		int count;
		cin >> count;

		for (int i = 0; i < count; i++) {
			cout << "Enter grade numbers " << (i + 1) << ": ";
			cin >> x;
			vec.push_back(x);
		}

		cout << "We wil calculate the average of the grades" << endl;
		int result = 0;
		for (int grade : vec) {
			result += grade;
		}

		double average = static_cast<double>(result) / vec.size();

		cout << "Here is the average grades " << average << endl;
		cout << "would you like to find more averages?" << endl;
		char choice;
		cin >> choice;
		if (choice == 'N' || choice == 'n') {
			cout << "Thank you" << endl;
			break;
		}
	}
	
}
