#include<iostream>
using namespace std;
class book
{
	private:
	string Name;
	string auth_Name;
	public:
	void get()
	{
		cout<<"enter name ";
		cin>>name;
		cout<<"entere percentage";
		cin>>per;
	Name="koushik";
	auth_Name="marvel";
	}
	void show(){
		cout<<"Name of book: "<<Name<<endl;
		cout<<"salary of auth: "<<auth_Name<<endl;
	}
};
int main(){
	book b;
	b.get();
	b.show();
	return 0;
}

