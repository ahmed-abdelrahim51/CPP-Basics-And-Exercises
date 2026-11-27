#include<iostream>
using namespace std;

int main()

{
int N;
int counter = 2;
int sum = 0;

cout << "Enter N: "	;
cin >> N;


while (counter <= N)
{
	sum += counter;
	counter += 2;
}
	cout << "Sum =  " << sum << endl;

return 0;
}

