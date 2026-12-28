class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> arr(n, -1);
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                arr[left] = max(arr[left], right);
            }
        }

        int Bulbs = 0;
        int coveredTill = -1;

        for (int i = 0; i < n; i++) {
            coveredTill = max(coveredTill, arr[i]);

            if (i > coveredTill) {
                Bulbs++;

                int bulbPosition = min(i + 1, n - 1);
                coveredTill = bulbPosition + 1;
            }
        }

        return Bulbs;
    }
};