#include <iostream>
#include <vector>
#include <string>
int N = 8;
using namespace std;

void bersihkan(vector<pair<string, int> >& data){
	vector<pair<string,int> > data2;
	for(int i=0;i<N;i++)
	{
		if (data[i].second <= 0){
			continue;
		}
		data2.push_back(data[i]);
	}
	data = data2;
} 
void hapusduplikat(vector<pair<string, int> >& data){
    vector<pair<string,int> > data3;
	for (int i = 0; i < data.size(); i++) {
        bool found = false;
        for (int j = 0; j < data3.size(); j++) {
            if (data[i].first == data3[j].first) {
                data3[j].second = data[i].second; 
                found = true;
                break;
            }
        }
        if (!found) {
            data3.push_back(data[i]); 
        }
    }

    data = data3;
}

void ringkasan(vector<pair<string, int> >& data, int &jumlahunik, int &mx, int &mn,double &mean){
    jumlahunik = data.size();
    mx = data[0].second;
    mn = data[0].second;
    double sum = 0;
    for(int i=0;i<data.size();i++)
    {
        if (data[i].second>mx){
            mx = data[i].second;
        }
        if (data[i].second<mn){
            mn = data[i].second;
        }
        sum += data[i].second;
    }
    mean = sum/data.size();

} // cetak jumlah unik, min, max, rata2
int main(){
int jumlahunik,mx,mn;
double mean;
vector<pair<string,int> > data={
{"apel",2000},
{"jeruk",1500},
{"apel",-100},
{"mangga",3000},
{"jeruk",1500},
{"pisang",0},
{"apel",2500},
{"mangga",3000}};

bersihkan(data);
for (int i=0; i<data.size(); i++)
{
    cout<<data[i].first<<"|"<<data[i].second<<endl;
}
cout<<endl;
hapusduplikat(data);
for (int i=0; i<data.size(); i++)
{
    cout<<data[i].first<<"|"<<data[i].second<<endl;
}
cout<<endl;
ringkasan(data, jumlahunik,mx,mn,mean);
cout<<"Jumlah Unik: "<<jumlahunik<<endl;
cout<<"Nilai Max: "<<mx<<endl;
cout<<"Nilai Min: "<<mn<<endl;
cout<<"Nilai Rata Rata: "<<mean<<endl;
system ("pause");
//return 0;
}