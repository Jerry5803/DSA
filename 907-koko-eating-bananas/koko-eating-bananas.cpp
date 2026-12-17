class Solution {
public:
    int maxSpeed(vector<int>& piles) {
        int high = piles[0];
        for (int i = 1; i < piles.size(); i++) {
            high = max(high, piles[i]);
        }
        return high;
    }

    long long findHourly(vector<int>& piles, int hourly) {
        long long totalHours = 0;

        for (int i = 0; i < piles.size(); i++) {
            totalHours += (piles[i] + hourly - 1) / hourly;
        }
        return totalHours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int ans;
        int low = 1;
        int high = maxSpeed(piles);

        while (low <= high) {
            int mid = low + (high - low) / 2;

            long long totalHours = findHourly(piles, mid);

            if (totalHours <= h) {
                ans = mid;
                high = mid - 1;
            }

            else {
                low = mid + 1;
            }
        }
        return ans;
    }
};