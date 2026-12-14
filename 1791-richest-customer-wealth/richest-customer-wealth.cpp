class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int richestCustomer = 0;
        for(int i = 0; i < accounts.size(); i++) {
            int customer = 0;
            for(int j = 0; j < accounts[i].size(); j++) {
                customer += accounts[i][j];
            }
            richestCustomer = max(customer, richestCustomer);
        }
        return richestCustomer;
    }
};