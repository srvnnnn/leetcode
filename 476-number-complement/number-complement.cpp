class Solution {
public:
    int findComplement(int num) {
        unsigned int mask = 0;
        unsigned int temp = static_cast<unsigned int>(num);

        // Build a mask of 1s covering all bits of num
        while (mask < temp) {
            mask = (mask << 1) | 1u;
        }

        return static_cast<int>(temp ^ mask);
    }
};