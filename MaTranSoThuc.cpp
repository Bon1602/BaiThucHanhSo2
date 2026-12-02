#include <iostream>
#include <math.h>
using namespace std;

float a[100][100];
float b[100];

float gtnn( float a[100][100], int m, int n){
    float min = a[0][0];
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] < min){
                min = a[i][j];
            }
        }
    }
    return min;
}

float tonghang( float a[100][100], int m, int n){
    for( int i = 0; i < m; i++){
        b[i] = 0;
        for (int j = 0; j < n; j++){
            b[i] += a[i][j];
        }
    }
    cout << "Tong cac hang cua ma tran la: ";
    for(int i = 0; i < m; i++){
        cout << b[i] << " ";
    }
    return 0;
}

void xoahang (float a[100][100], int m, int n){
    float min = gtnn(a, m, n);
    bool same = true;

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] != a[0][0]){
                same = false;
                break;
            }
        }
        if(same == false){
            break;
        }
    }

    if(same == true){
        cout << "Khong co gia tri nho nhat trong ma tran" << endl;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        return;
    }

    cout << endl << "Ma tran sau khi xoa hang chua gia tri nho nhat la: " << endl;

    int found = -1;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] == min){
                found = i;
                break;
            }
        }
        if(found != -1){
            break;
        }
    }

    for(int i = 0; i < m; i++){
        if(i == found) continue;
        for(int j = 0; j < n; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int m, n;
    cout << "Nhap so hang cua ma tran: ";
    cin >> m;
    cout << "Nhap so cot cua ma tran: ";
    cin >> n;
    cout << "Nhap cac phan tu cua ma tran: " << endl;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    cout << "Gia tri nho nhat cua ma tran la: " << gtnn(a, m, n) << endl;
    tonghang(a, m, n);
    xoahang(a, m, n);
    return 0;
}