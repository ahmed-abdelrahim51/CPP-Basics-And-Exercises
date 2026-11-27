#include<iostream>
#include<string>
using namespace std;
int main()
{
	string MyString = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	cout << " the length of MyString is : " << MyString.length() << endl;
	cout << MyString[2] << endl;
	
	string S1 ="10"  , S2 = "20";
	string S3 = S1 + S2;
	cout << S3 << endl;
	
	int sum = stoi(S1) + stoi(S2);
	cout << sum << endl;
	return 0;
}