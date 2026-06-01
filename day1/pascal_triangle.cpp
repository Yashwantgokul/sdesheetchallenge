#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long fact(int n) {
        long long ans = 1;

        for(int i = 1; i <= n; i++) {
            ans *= i;
        }

        return ans;
    }

    int pascalTriangleI(int r, int c) {
        int n = r - 1;
        int k = c - 1;

        long long ans = fact(n) / (fact(k) * fact(n - k));

        return ans;
    }
};