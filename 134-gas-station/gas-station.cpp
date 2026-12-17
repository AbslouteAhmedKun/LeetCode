class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int st,tank,total;
        st = tank = total = 0;
        for (int i = 0;i < gas.size();i++) {
            int gain = gas[i] - cost[i];
            total += gain;
            tank += gain;
            if (tank < 0) {
                st = i + 1;
                tank = 0;
            }
        }
        return (total >= 0) ? st : -1;
    }
};