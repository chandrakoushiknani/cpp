#include<iostream>
using namespace std;
class emp
{
	private:
	string name;
	int salary;
	public:
	void get()
	{
	name="koushik";
	salary=25;
	}
	void show(){
		cout<<"Name of emp: "<<name<<endl;
		cout<<"salary of emp: "<<salary<<endl;
	}
};
int main(){
	emp e;
	e.get();
	e.show();
	return 0;
}

