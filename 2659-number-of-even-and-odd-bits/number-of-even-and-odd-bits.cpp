class Solution {
public:
    string helper(int n) {

        string str = "";

        while (n) {
            (n % 2 == 0) ? str += '0' : str += '1';
            n /= 2;
        }
        return str;
    }

    vector<int> evenOddBit(int n) {
        // convert in bits from the n(number)
        string bits = helper(n);
        int odd = 0, even = 0;
        for (int i = 0; i < bits.size(); i++) {
            char c = bits[i] - '0';
            if (c == 1) {
                (i % 2 == 0) ? even++ : odd++;
            }
        }
        return {even, odd};
    }
};