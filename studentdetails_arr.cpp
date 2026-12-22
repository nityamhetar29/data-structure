#include<iostream>
using namespace std;
int main()
{
string name[5];
int roll[5];
float marks[5];
for(int i=0;i<5;i++)
{
int arr[5];
cout<<"\nEnter name:";
cin>>name[i];
cout<<"Enter roll no:";
cin>>roll[i];
cout<<"Enter marks:";
cin>>marks[i];
}
cout<<"\n---zstudent details---\n";
for(int i=0;i<5;i++)
{
cout<<"\nName:"<<name[i];
cout<<"\nRollno:"<<roll[i];
cout<<"\nMarks:"<<marks[i];
}
return 0;
}


