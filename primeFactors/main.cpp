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

    vector <int> tester = {0, 1, 9, 10, 17, 35, 100};
    for (int i = 0; i < tester.size(); i ++)
    {
        cout << "\n" << tester[i] << ": ";
        vector <int> t = factors(tester[i]);
        for (int x : t) cout << x << " ";
        
    }
}
