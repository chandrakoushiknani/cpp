#include<iostream>
using namespace std;
template<typename T>
void sorting(T a[],int n)
{
	T temp;
	int i,j;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
}
    template<typename T>
	void print(T a[],int n)
	{
		int i,j;
		for(i=0;i<n;i++)
		{
			cout<<a[i]<<endl;
		}
	}

int main()
{
    int a[4] = {15, 25, 33, 95};
    char c[4] = {'n', 'a', 'n', 'i'};
    float f[4] = {7.5, 44.6, 41.6, 3.3};

    sorting(a, 4);
    print(a, 4);

    sorting(c, 4);
    print(c, 4);

    sorting(f, 4);
    print(f, 4);

    return 0;
}
