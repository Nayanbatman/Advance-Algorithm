// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& A, int K) {
    int n = A.size();

    for (int i = 1; i < n; i++) {
        if ((A[i] % K) != (A[0] % K)) {
            return -1;
        }
    }

    vector<int> B(n);
    for (int i = 0; i < n; i++) {
        B[i] = A[i] / K;
    }

    // Step 3: Sort to find median
    sort(B.begin(), B.end());
    int median = B[n / 2];

    
    int operations = 0;
    for (int i = 0; i < n; i++) {
        operations += abs(B[i] - median);
    }

    return operations;
}

int main() {
    vector<int> A = {2, 4, 6, 8, 10};
    int K = 2;

    cout << minOperations(A, K) << endl;
    return 0;
}