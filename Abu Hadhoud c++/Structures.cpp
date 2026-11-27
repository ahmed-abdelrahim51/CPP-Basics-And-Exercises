#include<iostream>
using namespace std;

enum enColor {Red, Green, Blue, Yallow};
enum enGendor { Male , Female };
enum enMaritalStatus { Single , Married };


struct stAddress
{
	string StreetName;
	string BuildingNo;
	string POBox;
	string ZipCode;
};
struct stContactInfo
{
	string Phone;
	string Email;
	stAddress Address;
};
struct stPerson
{
	string FirstName;
	string LastName;
	
	stContactInfo ContactInfo;
	
	enMaritalStatus MaritalStatus;
	enGendor Gendor;
	enColor FavourateColor;
};
int main()
{
	stPerson Person1;
	Person1.FirstName = "Ahmed";
	Person1.LastName = "Mohammed";
	Person1.ContactInfo.Email = "sfgdyw.com";
	Person1.ContactInfo.Phone = "987732002222";
	Person1.ContactInfo.Address.BuildingNo = "313";
	Person1.ContactInfo.Address.POBox = "7777";
	Person1.ContactInfo.Address.ZipCode = "11194";
	Person1.ContactInfo.Address.StreetName = "Queen1 Street";
	
	Person1.Gendor = enGendor::Male;
	Person1.MaritalStatus = enMaritalStatus::Single;
	Person1.FavourateColor = enColor::Green;
	
	
	cout << Person1.FirstName << "    " << Person1.LastName << endl;
	cout << Person1.ContactInfo.Phone << endl;
	cout << Person1.ContactInfo.Address.StreetName << endl;
	cout << Person1.Gendor << endl;
	cout << Person1.MaritalStatus << endl;
	cout << Person1.FavourateColor << endl;
	return 0;
}