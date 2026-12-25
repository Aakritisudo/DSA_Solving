class Solution {
public:
    int flipLights(int n, int presses) {

        unordered_set<int> st;

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if(cnt > presses)
                continue;

            if((presses - cnt) % 2 != 0)
                continue;

            int bulbs = 0;

            for(int i = 0; i < min(n, 6); i++) {

                int bit = 1;

                if(mask & 1) bit ^= 1;

                if(mask & 2 && (i + 1) % 2 == 0)
                    bit ^= 1;

                if(mask & 4 && (i + 1) % 2 == 1)
                    bit ^= 1;

                if(mask & 8 && (i + 1) % 3 == 1)
                    bit ^= 1;

                if(bit)
                    bulbs |= (1 << i);
            }

            st.insert(bulbs);
        }

        return st.size();
    }
};