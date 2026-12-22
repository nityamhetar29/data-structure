#include<iostream>
using namespace std;
int main()
{
int a[100],n,i;
int min,max;
cout<<"Enter number of elements:";
cin>>n;
cout<<"Enter array elements:";
for(i=0;i<n;i++)
{
cin>>a[i];
}
min=max=a[0];
for(i=1;i<n;i++)
{
if(a[i]<min)
min=a[i];
if(a[i]>max)
max=a[i];
}
cout<<"Minimum element="<<min<<endl;
cout<<"Maximum element="<<max<<endl;
return 0;
}
