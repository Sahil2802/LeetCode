class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;   // length of the longest mountain found so far
        int i = 0;     // current scanning position

        while (i < n - 1) {
            // Not the start of a climb (flat or going down), so skip ahead
            if (arr[i] >= arr[i + 1]) {
                i++;
                continue;
            }

            // A climb starts here; remember where the mountain would begin
            int base = i;

            // Phase 1: climb up while strictly increasing.
            // Afterwards, i sits on the peak.
            while (i < n - 1 && arr[i] < arr[i + 1]) i++;

            // The peak needs a descent after it. If we hit the end of the
            // array, or the next value is equal (a plateau), this climb is a
            // dead end. i has already moved past base, so continue is safe
            // and we resume scanning from the peak.
            if (i == n - 1 || arr[i] == arr[i + 1]) continue;

            // Phase 2: walk down while strictly decreasing.
            // Afterwards, i sits at the bottom of the mountain.
            while (i < n - 1 && arr[i] > arr[i + 1]) i++;

            // Mountain spans base..i, so its length is i - base + 1
            ans = max(ans, i - base + 1);

            // i stays at the bottom: it can also be the base of the next
            // mountain, so we don't skip past it
        }

        return ans;
    }
};