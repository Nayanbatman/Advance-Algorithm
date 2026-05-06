#include <bits/stdc++.h>
using namespace std;

int maximumSum(string s) {
    int n = s.length();
    string temp = s + s;   

    vector<int> seen(26, 0);
    int left = 0, sum = 0, maxSum = 0;

    for (int right = 0; right < temp.length(); right++) {

        
        while (seen[temp[right] - 'a'] > 0 || (right - left + 1) > n) {
            seen[temp[left] - 'a']--;
            sum -= (temp[left] - 'a' + 1);
            left++;
        }

      
        seen[temp[right] - 'a']++;
        sum += (temp[right] - 'a' + 1);

        maxSum = max(maxSum, sum);
    }

    return maxSum;
}

int main() {
    string s = "abca";
    cout << maximumSum(s) << endl;
    return 0;
}