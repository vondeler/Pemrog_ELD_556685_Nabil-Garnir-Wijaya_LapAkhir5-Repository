#include <iostream>
using namespace std;
int arr[100],i,mx,n;
int main(){
	cout<<"Masukan Jumlah Nilai Yang Akan Anda Masukan: ";
	cin>>n;
	if (n<=0){
		cout<<"Jumlah Yang Anda Masukan Tidak Valid"<<endl;
		return 0;
		}
	else if (n>100)
	{	
		cout<<"Jumlah Yang Anda Melebihi Batas Yang Dapat Diterima Program"<<endl;
		return 0;
		}
	else {
		for (i=0;i<n;i++)
		{
			cout<<"Masukan Nilai ke-"<<(i+1)<<": ";
			cin>>arr[i];
		}
			mx = arr[0];
			for (i=0;i<n;i++) 
			{
				if (arr[i]>mx)
				{mx = arr[i];}}
	
		}
	cout<<"Nilai Maksimal Adalah: "<<mx<<endl;
}
