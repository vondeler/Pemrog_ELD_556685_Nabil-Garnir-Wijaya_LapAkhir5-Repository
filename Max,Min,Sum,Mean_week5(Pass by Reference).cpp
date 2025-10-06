#include <iostream>
using namespace std;
int n, arr[100],i,mx,mn,sum=0;
double mean;
double Mean(double &mean, double n)
{
	mean=sum/n;
}
int Sum(int &sum,int n)
{
for (i=0;i<n;i++){
	sum+=arr[i];
}}
int maxVal (int &mx,int n)
{
mx = arr[0];
for (i=0;i<n;i++) 
{
	if (arr[i]>mx)
	{mx = arr[i];}}
}
int minVal (int &mn,int n)
{
mn = arr[0];
for (i=0;i<n;i++) 
{
	if (arr[i]<mn)
	{mn = arr[i];}}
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
		Sum(sum, n);
		cout<<"Jumlah Nilai Adalah: "<<sum<<endl;
		maxVal(mx, n);
		cout<<"Nilai Maksimal Adalah: "<<mx<<endl;
		minVal(mn, n);
		cout<<"Nilai Minimal Adalah: "<<mn<<endl;
		Mean(mean,n);
		cout<<"Nilai Rata Rata Adalah: "<<mean<<endl;
	}
}

