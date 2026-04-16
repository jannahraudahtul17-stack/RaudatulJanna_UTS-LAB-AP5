#include <iostream>
#include <cmath>
#include <string>
#include <vector>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");

        string input;
        cout << "INPUT  : ";
        cin >> input;

        int n = input.length();
        int originalNum = stoi(input);
        int sum = 0;
        vector<string> steps;

        for (int i = 0; i < n; i++) 
            {
                int digit = input[i] - '0'; 
                int powerRes = pow(digit, n);
                sum += powerRes;

                string step = "";
                for (int j = 0; j < n; j++) 
                    {
                        step += to_string(digit);
                        if (j < n - 1) step += "*";
                    }
                steps.push_back(step);
            }

        if (sum == originalNum) 
            {
                cout << "OUTPUT : YES, " << originalNum << " is an Armstrong Number" << endl;
            } 
        else 
            {
                cout << "OUTPUT : NO, " << originalNum << " is not an Armstrong Number" << endl;
            }

        cout << "         ";
        for (int i = 0; i < steps.size(); i++) 
            {
                cout << steps[i];
                if (i < steps.size() - 1) cout << " + ";
            }
        cout << " = " << sum << endl;

        return 0;
    }
