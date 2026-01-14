#include <iostream>
using namespace std;
int main(){
	int a[100];
	int n;
	cout << "nhap so phan tu cua mang : ";
	cin >> n;
	for(int i = 0;i < n;i ++){
		cout << "nhap gia tri cho phan tu thu : " << i << endl;
		cin >> a[i];
	}
	// sắp xếp tăng dần cho mảng 1 chiều a
	// sủi bọt
	for(int i = 0; i < n - 1 ; i++){
		for(int j = 0; j < n-i-1; j++)
			if ( a[j] > a[j +1]  ) {
				int tam;
				tam = a[j];
				a[j] = a[j+1];
				a[j+1] = tam;
			}

		}
	for (int i = 0 ; i< n; i++){
		cout << a[i] << "\t";
	}
return 0;
}