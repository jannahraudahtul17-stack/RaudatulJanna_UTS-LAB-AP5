#include <iostream>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");
        
        int n;
    
        cout << "\nINPUT  : ";
        cin >> n;

        if (n < 0) 
            {
                cout << "Input tidak valid. Masukkan angka non-negatif." << endl;
                return 0;
            }

        if (n == 0) 
            {
                cout << "OUTPUT : 0" << endl;
                return 0;
            } 
        else if (n == 1) 
            {
                cout << "OUTPUT : 1" << endl;
                return 0;
            }

        long long a = 0; 
        long long b = 1; 
        long long hasil = 0;

        for (int i = 2; i <= n; i++) 
            {
                hasil = a + b;
                a = b;
                b = hasil;
            }

        cout << "OUTPUT : " << b << endl;

        return 0;
    }
