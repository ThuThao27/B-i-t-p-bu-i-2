#include<iostream>
using namespace std;
int a[100];
int n;
void NhapMang (int a[100], int &n)
{
	{
		cout<<"Nhap vao so phan tu n la: ";
		cin>>n;
	}
	for (int i=0; i<n; i++)
	{
		cout<<"Nhap vao phan tu a["<<i<<"] la: ";
		cin>>a[i];
	}
}
void SapXepGiam (int a[100], int n)
{
	for (int i=0; i<n-1; i++){
		for (int j=i+1; j<n; j++){
			if(a[i]<a[j]){
				int tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
	{
		cout<<"Mang sap xep theo thu tu giam dan la: ";
		for (int i=0; i<n; i++)
		cout<< a[i] << " ";
	}
}
int main()
{
	int a[100];
	int n;
	NhapMang (a,n);
	SapXepGiam (a,n);
}
