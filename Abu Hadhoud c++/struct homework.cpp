#include<iostream>
using namespace std;
enum Color { Red , Green , Yellow , Blue};
enum Direction { North , South , East , West};
enum Week { Sat , Sun , Mon , Tue , Wed , Thu , Fri };
enum Gender { Male , Female };
enum status { Single , Married };
int main()
{
	Color MyColor;
	Direction MyDirection;
	Week Today;
	status MyStatus;
	MyColor = Color::Green;
	MyDirection = Direction::North;
	Today = Week::Sun;
	MyStatus = status::Single;
	cout << "Color is : " << MyColor << endl;
	cout << "Direction is : " << MyDirection << endl;
	cout << "  Today is : "  << Today << endl;
return 0;
}