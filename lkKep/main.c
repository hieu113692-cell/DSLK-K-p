#include<iostream>
using namespace std;
class KhachHang{
	string HoTen;
	string sdt;
	string DiaChi;
	public:
		KhachHang();
		
		void nhap();
		void in(); 
};
KhachHang :: KhachHang(){HoTen = ""; sdt=""; DiaChi="";}

void KhachHang :: nhap(){
	cout<<"Nhap ho ten, sdt, dia chi:"; 
	cin>>HoTen>>sdt>>DiaChi; 
} 
void KhachHang :: in(){
	cout<<HoTen<<" "<<sdt<<" "<<DiaChi<<endl; 
} 
class ChuCH{
	string HoTen;
	string sdt;
	string DiaChi;
	string TenCH;
	string MaSoThue; 
	public:
		ChuCH();
		void nhap();
		void in(); 
};
ChuCH :: ChuCH(){HoTen = ""; sdt=""; DiaChi=""; TenCH=""; MaSoThue= "";}

void ChuCH :: nhap(){
	cout<<"Nhap ho ten, sdt, dia chi, ten cua hang, ma so thue:"; 
	cin>>HoTen>>sdt>>DiaChi>>TenCH>>MaSoThue; 
} 
void ChuCH :: in(){
	cout<<HoTen<<" "<<sdt<<" "<<DiaChi<<" "<<TenCH<<" "<<MaSoThue<<endl; 
} 
class MatHang{
	string TenMH;
	int SL; 
	int DonGia; 
	string DVTinh;
	public:
		MatHang();
		void nhap();
		void in(); 
		float ThanhTen(){
			return DonGia*SL;
		}; 
		friend class HoaDon; 
};
MatHang :: MatHang(){TenMH = ""; SL=0; DonGia=0; DVTinh="";}

void MatHang :: nhap(){
	cout<<"Nhap ten mat hang, so luong, don gia, don vi tinh:"; 
	cin>>TenMH>>SL>>DonGia>>DVTinh; 
} 
void MatHang :: in(){
	cout<<TenMH<<" "<<SL<<" "<<DonGia<<" "<<DVTinh<<" "<<ThanhTen()<<endl; 
} 
class HoaDon{
	ChuCH x; 
	KhachHang y; 
	int SoMH;
	MatHang *a; 
	public:
		HoaDon();
		void nhap();
		void in(); 
		float TongTien();
		void sx(); 
};
float HoaDon :: TongTien() {
	float tt = 0.0;
		for(int i = 0; i < SoMH; i++){
				tt += a[i].ThanhTien(); 
		} 
		return tt; 
}
void HoaDon :: sx(){
	for(int i = 0; i<SoMH-1; i++){
		for(int j=1; j<SoMH; j++){
			if(a[i].TenMH<a[j].TenMH){
				MatHang tg = a[i].TenMH;
				a[i].TenMH = a[j].TenMH;
				a[j].TenMH = tg; 
			}
		} 
	} 
} 
HoaDon :: HoaDon(){SoMH = 0; a=NULL;}
void HoaDon :: nhap(){
	cout<<"Nhap thong tin chu cua hang:\n" ;
	x.nhap();
	cout<<"Nhap thong tin khach hang:\n" ;
	y.nhap();
	cout<<"Nhap so luong mat hang:\n" ;
	cin>>SoMH;
	a=new MatHang[SoMH];
	for(int i = 0; i<SoMH; i++) {
		cout<<"Nhap thong tin tung mat hang:\n";
		a[i].nhap(); 
	}
} 
void HoaDon :: in(){
	cout<<"Thong tin chu cua hang:\n" ;
	x.in();
	cout<<"Thong tin khach hang:\n" ;
	y.in();
	cout<<"Thong tin tung mat hang:\n";
	for(int i = 0; i<SoMH; i++) {
		a[i].in();
	} 
	cout<<"Tong tien: "<<TongTien(); 
} 
int main(){
	HoaDon HD1; 
	HD1.nhap();
	HD1.in(); 
} 

