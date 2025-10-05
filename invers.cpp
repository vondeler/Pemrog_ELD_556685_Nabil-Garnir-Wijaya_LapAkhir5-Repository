#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;
double minor[3][3];
int matrix[3][3];
int m[2][2];
double det;
int i, l, c, baris, kolom,determinor;
void Minor(int matrix [3][3],int m[2][2],double minor[3][3], int baris,  int kolom)
{
	
	for (baris=0; baris<3; baris++) {
        for ( kolom=0; kolom<3; kolom++) {
            int m[2][2];
            int c = 0,r = 0;
	for (int x=0;x<3;x++)
	{
		if (x==baris)
		{continue;}
		c=0;
		for (int y=0; y<3;y++)
		{
		
    	if (y==kolom)
		{continue;}
    	m[r][c]=matrix[x][y];
		c++;	
		}
		r++;
}
            cout<<"Minor Baris ke-"<<(baris+1)<<" Kolom ke-"<<(kolom + 1)<<": "<<endl;
            for (int i=0;i<2;i++) {
                for (int l=0;l<2;l++) {
                	cout<<m[i][l]<<" ";}
                	cout<<endl;
            }
            
            minor[baris][kolom]=m[0][0]*m[1][1] - m[0][1]*m[1][0];
            cout<<"Determinan Matriks Minor: "<<minor[baris][kolom]<<endl<<endl;
}}

}
void deter(int matrix[3][3],double &det)
{
    int left = 0,right = 0,diagonal;
    for (int i = 0; i<3; i++) {
    diagonal = 1;
    for (int l = 0; l < 3; l++) {
        diagonal *= matrix[(i+l)%3][l]; 
    }
    right += diagonal;}
    for (int i = 2; i>= 0; i--) {
    diagonal = 1;
    for (int l = 2; l >= 0; l--) {
        diagonal *= matrix[(i-l+3) % 3][l]; 
    }
    left -= diagonal;
}
    det = right + left;
}
int main ()
{  
    cout<<"Masukan Anggota Matrix: "<<endl;
    for (i=0;i<3;i++)
    {
        for (l=0;l<3;l++)
        {
        
            cout<<"Masukan Anggota Matrix Baris ke-"<<(i+1)<<" "<<"Kolom ke-"<<(l+1)<<": ";
            cin>>matrix[i][l];

        }
    }
    cout<<setw(10);  
    for (i=0;i<3;i++)
    {
        for (l=0;l<3;l++)
        {
            cout<<matrix[i][l]<<setw(10);
        }
        cout<<endl<<endl<<endl;
    }
	deter(matrix,det);
	cout<<"Determinan Matrix Anda: "<<det<<endl;
    Minor(matrix,m,minor,baris,kolom);
	cout<<"Matrix Minor: "<<endl;
    cout<<setw(10);  
    for (i=0;i<3;i++)
   	{
        for (l=0;l<3;l++)
        {
   			cout<<minor[i][l]<<setw(10);
       	}
  		cout<<endl<<endl<<endl;
    }
   	cout<<"Matrix Kofaktor: "<<endl;
 	cout<<setw(10); 
    for (i=0;i<3;i++)
    {
        for (l=0;l<3;l++)
        {
        	if (i==1){
			minor[i][l]= -1*minor[i][l];
        	}
        	if (l==1)
        	{
        		minor[i][l]= -1*minor[i][l];
			}
			cout<<minor[i][l]<<setw(10);
        }
        cout<<endl<<endl<<endl;
    	}
    cout<<"Matrix Adjoin: "<<endl;
    cout<<setw(10);
    for (i=0;i<3;i++)
    {
       	for (l=0;l<3;l++)
       	{
   			cout<<minor[l][i]<<setw(10);
        }
        cout<<endl<<endl<<endl;
    }
    if (det==0){
    cout<<"============================================================================================="<<endl;
    cout<<left<<"Hasil Akhir"<<endl;
    cout<<"============================================================================================="<<endl;
    cout<<"Matrix Invers: Tidak Dapat Didefinisikan Karena Determinan Matrix Awal Adalah 0"<<endl;
	}
	else{
    cout<<"============================================================================================="<<endl;
    cout<<left<<setw(42)<<"|"<<setw(50)<<"Hasil Akhir"<<"|"<<endl;
    cout<<"============================================================================================="<<endl;
    cout<<"Matrix Invers (Desimal): "<<endl;
    cout<<setw(10);
    for (i=0;i<3;i++)
    {
       	for (l=0;l<3;l++)
       	{
       		double invers = minor[l][i]/det;
       		
   			cout<<fixed<<setprecision(2)<<(invers)<<setw(10);
        }
        cout<<endl<<endl<<endl;
    }}
    cout<<"Matrix Invers (Pecahan): "<<endl;
   
    for (i=0;i<3;i++)
    {
       	for (l=0;l<3;l++)
       	{	
   		ostringstream ss;
        ss << (int)minor[l][i] << "/" << (int)det;
        cout<<setw(10)<<ss.str();
        }
        cout<<endl<<endl<<endl;
    }
    return 0;
}