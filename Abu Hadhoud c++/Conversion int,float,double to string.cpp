#include<iostream>
#include<string>
using namespace std;
int main()
{
string St1 = "43.22";
int N1 = 20;
double N2 = 33.5;
float N3 = 55.23;
string S1 , S2, S3;

int num_int = stoi(St1);
float num_float = stof(St1);
double num_double = stod(St1);
int num = (int)N3;

cout << num << endl;
cout << "num_int = " << num_int << endl;
cout << "num_float = " << num_float << endl;
cout << "num_double = " << num_double << endl;
cout <<"***************************************\n";

S1 = to_string(N1);
S2 = to_string(N2);
S3 = to_string(N3);
cout << S1 << endl;
cout << S2 << endl;
cout << S3 << endl;
	return 0;
}