#include <iostream>
#include <string>
using namespace std;

class room {
private:
	string bed;
public:
	room();
	void Print();
	void Input();
};

room::room()
{
	bed = "blabla";
}

void room::Print()
{
	cout << "bed = " << bed;
}

void room::Input()
{
	cout << "input bed";
	cin >> bed;
}
int main() {
	room r;
	r.Input();
	r.Print();
}