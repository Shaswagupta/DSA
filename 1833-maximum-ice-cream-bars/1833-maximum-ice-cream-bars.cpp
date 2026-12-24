class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(), costs.end());
        int cost = 0;
        int i = 0;
        while (i < costs.size() && cost + costs[i] <= coins) {
            cost += costs[i];
            i++;
        }

        return i;
    }
};