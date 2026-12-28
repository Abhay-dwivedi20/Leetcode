
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five_count = 0;
        int ten_count = 0;

        for (int i = 0; i < bills.size(); i++) {
            int change = bills[i] - 5;

            if (change == 5) {
                if (five_count > 0) {
                    five_count--;
                }
                else return false;
            }

            else if (change == 15) {
                if (five_count >= 1 && ten_count >= 1) {
                    ten_count--;
                    five_count--;
                }
                else if (five_count >= 3) {
                    five_count -= 3;
                }
                else return false;
            }

            // Add the current bill after returning change
            if (bills[i] == 5) five_count++;
            else if (bills[i] == 10) ten_count++;
        }

        return true;
    }
};
