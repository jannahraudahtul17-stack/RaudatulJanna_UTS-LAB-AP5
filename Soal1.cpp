#include <iostream>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");

        int n, square, sum = 0;

        cout << "INPUT  : ";
        cin >> n;

        square = n * n;

        int temp = square;
        while (temp > 0) 
            {
                sum += temp % 10; 
                temp /= 10;      
            }

        if (sum == n) 
            {
                cout << "OUTPUT : ANGKA NEON" << endl;
            } 
        else 
            {
                cout << "OUTPUT : BUKAN ANGKA NEON" << endl;
            }

        return 0;
    }
