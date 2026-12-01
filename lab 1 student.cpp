#include<iostream>

using namespace std;

struct Student
{
	string no;
	float marks;
	char name[50];
	
};
void setdata(Student *s,int n)
{
	for(int i=0;i<n;i++)
	{
	
	cout<<"\n Student Details:"<<i+1<<endl;
	
	cout<<"\n Student Mobile No:";
	cin>>s[i].no;
	
	cout<<"\n Student Marks:";
	cin>>s[i].marks;
	
	cout<<"\n Student Name:";
	cin>>s[i].name;

}
}
void showdata(Student *s,int n)
	{
		for(int i=0;i<n;i++)
		{
			cout<<"\n Student Details:"<<i+1<<endl;
			
			cout<<"\n Mobile NO is:"<<(s+i)->no<<endl;
			
			cout<<"\n Marks is:"<<(s+i)->marks<<endl;
			
			cout<<"\n Name is:"<<(s+i)->name<<endl;
		
		}
	}
int main()
{
	int n;
	cout<<"\n";
	cout<<"\n Enter No Of Student:";
	cin>>n;
	
	Student S[n];
	
	setdata(S,n);
	cout<<"\n";
	cout<<"\nStudent Details:";

	showdata(S,n);	
}