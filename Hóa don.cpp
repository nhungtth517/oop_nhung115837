#include <iostream>
#include <string>
using namespace std;
class Hoadon;
class NguoiBan{
	string hoten;
	int manguoiban;
	string diachi;
	int masothue;
	public:
		NguoiBan();
		void nhap();
		void in();
		friend class Hoadon;
};
NguoiBan::NguoiBan(){
	
	masothue=0;
}
void NguoiBan::nhap(){
	cout<<"Nhap ho ten: ";getline(cin, hoten);
	cout<<"Nhap ma nguoi ban: ";cin>>manguoiban;
	cin.ignore();
	cout<<"Nhap dia chi: ";getline(cin, diachi);
	cout<<"Nhap ma so thue: ";cin>>masothue;
}
void NguoiBan::in(){
	cout<<"Ho ten: "<<hoten
	    <<"Ma nguoi ban: "<<manguoiban
	    <<"Dia chi: "<<diachi
	    <<"Ma so thue: "<<masothue<<endl;
}
class NguoiMua{
	string hoten;
	int manguoimua;
	string diachi;
    int sdt;
	public:
		NguoiMua();
		void nhap();
		void in();
		friend class Hoadon;
};
NguoiMua::NguoiMua(){
	hoten=" ";
	manguoimua=0;
	diachi=" ";
	sdt=0;
}
void NguoiMua::nhap(){
	cin.ignore();
	cout<<"Nhap ho ten: ";getline(cin, hoten);
	cout<<"Nhap ma nguoi mua: ";cin>>manguoimua;
	cin.ignore();
	cout<<"Nhap dia chi: ";getline(cin, diachi);
	cout<<"Nhap sdt: ";cin>>sdt;
}
void NguoiMua::in(){
	cout<<"Ho ten: "<<hoten
	    <<"Ma nguoi mua: "<<manguoimua
	    <<"Dia chi: "<<diachi
	    <<"SDT: "<<sdt<<endl;
}

class Mathang{
	string tenhang;
	int soluong;
	double dongia;
	string donvitinh;
	public:
		Mathang();
		void nhap();
		void in();
		friend class Hoadon;
		double thanhtien(){
		return soluong*dongia;
		}
};
Mathang::Mathang(){
	tenhang=" ";
	soluong=0;
	dongia=0;
	donvitinh=" ";
}
void Mathang::nhap(){
	cin.ignore();
	cout<<"Nhap ten hang: ";getline(cin, tenhang);
	cout<<"Nhap so luong: ";cin>>soluong;
	cout<<"Nhap don gia: ";cin>>dongia;
	 cin.ignore();
	cout<<"Nhap don vi tinh: ";getline(cin, donvitinh);
}
void Mathang::in(){
	cout<<"Ten hang: "<<tenhang
	    <<" So luong: "<<soluong
	    <<" Don gia: "<<dongia
	    <<" Don vi tinh: "<<donvitinh
		<<" Thanh tien: "<<thanhtien()<<endl;
}


class Hoadon{
	NguoiBan x;
	NguoiMua y;
	int soloaihang;
	Mathang *a;
	public:
		Hoadon();
		void nhap();
		void in();
		void sapxep();
		int timkiem();
		void xuatvitri(int k);
		double tongtien(){
			double tong=0;
			for(int i=0;i<soloaihang;i++){
				tong+=a[i].thanhtien();
				}
		return tong;
		}
};
Hoadon::Hoadon(){
	soloaihang=0;
	a=NULL;
}

void Hoadon::sapxep(){
	for(int i=0;i<soloaihang-1;i++){
		for(int j=i+1;j<soloaihang;j++){
		   if(a[i].tenhang>a[j].tenhang){
		   
		   Mathang temp = a[i];
		   a[i]=a[j];
		   a[j]= temp;}
		}
	}
}
int Hoadon::timkiem(){
	string ten;
	cout<<"Nhap ten mat hang can tim: ";
	getline(cin,ten);
	int dem=0;
	for(int i=0;i<soloaihang;i++){
		if(a[i].tenhang==ten){
			return i;
		}
	}
	return -1;
}
void Hoadon::xuatvitri(int k){
	a[k].in();
}
void Hoadon::nhap(){
	cout<<"Nhap thong tin nguoi ban: \n";
	x.nhap();
	cout<<"Nhap thong tin nguoi mua: \n";
	y.nhap();
	cout<<"Nhap so loai mat hang: ";cin>>soloaihang;
	a=new Mathang[soloaihang];
	for(int i=0;i<soloaihang;i++)
	a[i].nhap();
}
void Hoadon::in(){
	cout<<"Thong tin nguoi ban: \n";
	x.in();
	cout<<"Thong tin nguoi mua: \n";
	y.in();
	for(int i=0;i<soloaihang;i++)
	a[i].in();
}

int main(){
	Hoadon hd;
	cout<<"NHAP HOA DON"<<endl;
	hd.nhap();
	cout<<"XUAT HOA DON"<<endl;
	hd.in();
	int k=hd.timkiem();
	if(k!=-1){
		cout<<"\nTim thay mat hang\n";
		hd.xuatvitri(k);
	}
	else{ cout<<"Khong tim thay\n";
	}
	return 0;
}
