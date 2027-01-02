class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shift = 0;
        // iterate until the leading ones are equal
        while (right != left) {
            right >>= 1; // shift the right 
            left >>= 1; // shift the left
            shift++; // recording the number of shifts
        }
        return left << shift; //return the (original result + number of zeros)
    }
};
// int rangeBitwiseAnd(int left, int right) {
//     long long sum = left;
//     for (int i = left + 1;i <= right;i++) {
//         sum = sum & i;
//         }
//     return sum;
// }