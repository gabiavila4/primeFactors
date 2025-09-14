//
//  main.cpp
//  primeFactors
//
//  Created by Gabriela Avila on 9/9/25.
//

#include <iostream>
#include <array>
#include <vector>

using namespace std;

vector<int> factors(int n)
{
    vector<int> myVector;
    
    if (n <= 1) {
        return myVector;  // empty
    }
        for(int i = 2; i <= n; i++)
        {
//            static int count = 0;
//            count ++;
            while (n % i == 0)
            {
                myVector.push_back(i);
                n /= i;
            }
    }
    
    if (n > 1) {
        myVector.push_back(n);
        }
    
    return myVector;
}


int main() {
    cout << "\n0: ";
    vector<int> f1 = factors(0);
    for (int x : f1) cout << x << " ";
    cout << "\n1: ";
    vector<int> f2 = factors(1);
    for (int x : f2) cout << x << " ";
    cout << "\n9: ";
    vector<int> f3 = factors(9);
    for (int x : f3) cout << x << " ";
    cout << "\n10: ";
    vector<int> f4 = factors(10);
    for (int x : f4) cout << x << " ";
}
