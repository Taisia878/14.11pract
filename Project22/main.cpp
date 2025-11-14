#include<iostream>
#include <string>
using namespace std;

class Passport
{
protected:
	int numPas;
	string name;
	string surname;
	int series;
	string data;
	string organization;
	string plaseOfResidence;
public:
	Passport(){}
	Passport (int num, string n, string sur, int ser, string d, string org, string r)
	{
		numPas = num;
		name = n;
		surname = sur;
		series = ser;
		data = d;
		organization = org;
		plaseOfResidence = r;
	}
	void Input()
	{
		cin >> numPas;
		cin >> name;
		cin >> surname;
		cin >> series ;
		cin >> data;
		cin >> organization;
		cin >> plaseOfResidence;
	}
	void SetnumPas(int num)
	{
		numPas = num;
	}
	int GetnumPas()
	{
		return numPas;
	}
	void Setname(string n)
	{
		name = n;
	}
	string Getname()
	{
		return name;
	}
	void Setsurname(string sur)
	{
		surname = sur;
	}
	string Getsurname()
	{
		return surname;
	}
	void Setseries(int ser)
	{
		series = ser;
	}
	int Getseries()
	{
		return series;
	}
	void Setdata(string d)
	{
		data = d;
	}
	string Getdata()
	{
		return data;
	}
	void Setorganization(string org)
	{
		organization = org;
	}
	string Getorganization()
	{
		return organization;
	}
	void SetplaseOfResidence(string r)
	{
		plaseOfResidence = r;
	}
	string GetplaseOfResidence()
	{
		return plaseOfResidence;
	}
	void Print()
	{
		cout << "Number of pasport: " << numPas << "\nname: " << name << "\nsurname: " << surname << "\nseries: " << series << "\ndata: " << data << "\norganization: " << organization<< "\nplase Of Residence: " << plaseOfResidence << endl;
	}
};

class IntPassport : public Passport
{
	string visa;
	int serNumInt;
public:
	IntPassport(){}
	IntPassport(int num, string n, string sur, int ser, string d, string org, string r, string v, int sni)
	{
		numPas = num;
		name = n;
		surname = sur;
		series = ser;
		data = d;
		organization = org;
		plaseOfResidence = r;
		visa = v;
		serNumInt = sni;
	}
	void Setvisa(string v)
	{
		visa = v;
	}
	string Getvisa()
	{
		return visa;
	}
	void SetserNumInt(int sni)
	{
		serNumInt = sni;
	}
	int GetserNumInt()
	{
		return serNumInt;
	}

	void Print()
	{
		Passport::Print();
		cout << "Visa: " << visa << "\nseries number internation passport: " << serNumInt << endl;
	}
};


int main()
{
	Passport obj1(37436782, "Kate", "Petova", 34, "10.02.99", "Ukraine","Odesa");
	obj1.Input();
	obj1.Print();
	obj1.Input();
	IntPassport obj2(37436782, "Kate", "Petova", 34, "10.02.99", "Ukraine", "Odesa" , "USA", 263);
	obj2.Input();
	obj2.Print();
	obj2.Input();
}