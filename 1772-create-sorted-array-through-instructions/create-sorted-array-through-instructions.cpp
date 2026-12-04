
class Solution {
public:
    static const int MOD = 1e9 + 7;

    int bit[100001] = {};

    void update(int i, int n) {
        while (i <= 100000) {
            bit[i] += n;
            i += i & -i;
        }
    }

    int query(int i) {
        int sum = 0;

        while (i > 0) {
            sum += bit[i];
            i -= i & -i;
        }

        return sum;
    }

    int createSortedArray(vector<int>& instructions) {
        long long cost = 0;

        for (int x : instructions) {
            int smaller = query(x - 1);

            int greater = query(100000) - query(x);

            cost = (cost + min(smaller, greater)) % MOD;

            update(x, 1);
        }

        return cost;
    }
};
