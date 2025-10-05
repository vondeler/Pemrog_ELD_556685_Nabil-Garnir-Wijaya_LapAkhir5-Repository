#include <iostream>
using namespace std;
int n, i,mx,mn,sum=0;
int arr[100];
double mean;
double Mean(double sum, int n)
{
	return sum/n;
}
int Sum(int arr[],int n)
{
for (i=0;i<n;i++){
	sum+=arr[i];
}
return sum;
}
int maxVal (int arr[],int n)
{
mx = arr[0];
for (i=0;i<n;i++) 
{
	if (arr[i]>mx)
	{mx = arr[i];}}
	return mx;
}
int minVal (int arr[],int n)
{
mn = arr[0];
for (i=0;i<n;i++) 
{
	if (arr[i]<mn)
	{mn = arr[i];}}
	return mn;
}

int main()
{
	cout<<"Masukan Jumlah Nilai Yang Akan Anda Masukan: ";
	cin>>n;
	if (n<=0){
		cout<<"Jumlah Yang Anda Masukan Tidak Valid"<<endl;}
	else if (n>100)
	{	
		
		cout<<"Jumlah Yang Anda Melebihi Batas Yang Dapat Diterima Program"<<endl;}
	else {
		for (i=0;i<n;i++)
		{
			cout<<"Masukan Nilai ke-"<<(i+1)<<": ";
			cin>>arr[i];
		}
		
		sum=Sum(arr, n);
		cout<<"Jumlah Nilai Adalah: "<<sum<<endl;
		mx=maxVal(arr, n);
		cout<<"Nilai Maksimal Adalah: "<<mx<<endl;
		mn=minVal(arr, n);
		cout<<"Nilai Minimal Adalah: "<<mn<<endl;
		mean=Mean(sum,n);
		cout<<"Nilai Rata Rata Adalah: "<<mean<<endl;
	}
}

