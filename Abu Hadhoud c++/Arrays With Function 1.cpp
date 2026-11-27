#include<iostream>
using namespace std;
void ReadGrades(float Grades[3])
{
	cout<<"Please enter Grade1?\n";
	cin >> Grades[0];
	
	cout<<"Please enter Grades2?\n";
	cin >> Grades[1];
	
	cout<<"Please enter Grades3?\n";
	cin >> Grades[2];
	
	cout<<"********************************\n";
}

float CalculateAverageGrades(float Grades[3])
{                         
   return (Grades[0]+Grades[1]+Grades[2])/3;               
}
/* void PrintGrades(float Grades[3])
{
	cout<< Grades[0] << endl;
	cout<< Grades[1] << endl;
	cout<< Grades[2] << endl;
}*/
int main()
{
	float Grades[3];
	ReadGrades(Grades);
//	PrintGrades(Grades);
	cout<<"The Average of grades is: " << CalculateAverageGrades(Grades) << endl;
	return 0;
	
}