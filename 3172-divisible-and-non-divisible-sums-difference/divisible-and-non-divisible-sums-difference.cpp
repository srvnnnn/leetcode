class Solution {
public:
    int differenceOfSums(int n, int m) {
        int totalsum = n*(n+1)/2;
        int k = n / m;
        int nums2 = m * k * (k+1) / 2;
        return totalsum - 2 * nums2; 
    }
};