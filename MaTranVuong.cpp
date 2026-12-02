#include <iostream>
#include <math.h>
using namespace std;

float a[100][100];

float tong(float a[100][100], int n){
    float sum = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            if(a[i][j] > 0){
                sum += a[i][j];
            }
        }
    }
    return sum;
}

float tich(float a[100][100], int n){
    float product = 1;
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            if(a[i][j] < 0){
                product *= a[i][j];
            }
        }
    }
    return product;
}

float cheochinh(float a[100][100], int n){
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = i; j <= i; j++){
            if(a[i][j] != 0){
                count++;
            }
        }
    }
    return count;
}
float cheophu(float a[100][100], int n){
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = n - 1; j >= 0; j--){
            if(a[i][j] == 0){
                count++;
            }
        }
    }
    return count;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cout << "Nhap kich thuoc cua ma tran vuong: ";
    cin >> n;
    cout << "Nhap cac phan tu cua ma tran vuong: " << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    cout << "Tong cac phan tu nam duoi duong cheo chinh cua ma tran la: " << tong(a, n) << endl;
    cout << "Tich cac phan tu nam duoi duong cheo chinh cua ma tran la: " << tich(a, n) << endl;
    if(tong(a, n) > tich(a, n)){
        cout << "Tong lon hon tich" << endl;
    }else if(tong(a, n) < tich(a, n)){
        cout << "Tich lon hon tong" << endl;
    }else{
        cout << "Tong bang tich" << endl;
    }
    cout << "So luong cac phan tu khac 0 nam tren duong cheo chinh cua ma tran la: " << cheochinh(a, n) << endl;
    cout << "So luong cac phan tu bang 0 nam tren duong cheo phu cua ma tran la: " << cheophu(a, n) << endl;
    return 0;
}