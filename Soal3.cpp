#include <iostream>
#include <vector>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");

        int n;

        cout << "INPUT  : ";
        cin >> n;

        if (n <= 0) return 0;

        vector<vector<int>> pascal(n);

        cout << "OUTPUT : ";

        for (int i = 0; i < n; i++) 
        {
            if (i > 0) 
                {
                    cout << "         "; 
                }

            pascal[i].resize(i + 1);

            for (int j = 0; j <= i; j++) 
                {
                    if (j == 0 || j == i) 
                        {
                            pascal[i][j] = 1;
                        } 
                    else 
                        {
                            pascal[i][j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
                        }
            
                    cout << pascal[i][j] << " ";
                }
      
            cout << endl;
        }

        return 0;
    }
