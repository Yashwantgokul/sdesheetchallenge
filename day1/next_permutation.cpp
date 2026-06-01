#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> nextGreaterPermutation(vector<int> &A) {
        int n = A.size();
        int ind = -1;
        // Find the breakpoint
        for(int i = n - 2; i >= 0; i--) {
            if(A[i] < A[i + 1]) {
                ind = i;
                break;
            }
        }
        // If no breakpoint exists
        if(ind == -1) {
            reverse(A.begin(), A.end());
            return A;
        }
        // Find the next greater element and swap
        for(int i = n - 1; i > ind; i--) {
            if(A[i] > A[ind]) {
                swap(A[i], A[ind]);
                break;
            }
        }
        // Reverse the remaining part
        reverse(A.begin() + ind + 1, A.end());
        return A;
    }
};