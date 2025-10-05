#include<iostream>
#include<iomanip>
using namespace std;
int R, C, r, c,sum = 0;
int matrix[100][100];
int main ()
{  
	cout<<"Masukan Ukuran Matrix: "<<endl;
	cout<<"Baris: ";
	cin>>R;
	cout<<"Kolom: ";
	cin>>C;
    cout<<"Masukan Anggota Matrix: "<<endl;
    for (r=0;r<R;r++)
    {
        for (c=0;c<C;c++)
        {
        
            cout<<"Masukan Anggota Matrix Baris ke-"<<(r+1)<<" "<<"Kolom ke-"<<(c+1)<<": ";
            cin>>matrix[r][c];

        }
    }
    
    for (r=0;r<R;r++)
    {
    	sum=0;
    	for (c=0;c<C;c++){
		sum = sum + matrix[r][c];}
		cout<<"Jumlah Anggota Matrix Baris ke-"<<(r+1)<<": "<<sum<<endl;
    }
    cout<<setw(10);  
    for (r=0;r<R;r++)
    {
        for (c=0;c<C;c++)
        {
            cout<<matrix[r][c]<<setw(10);
        }
        cout<<endl<<endl;
    }
}
