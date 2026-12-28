class Solution {
public:
    bool canChange(string start, string target) {
        int n = start.size();

        // i walks through 'start', j walks through 'target'
        int i = 0, j = 0;

        while (i < n || j < n) {
            // Skip blanks in both strings so i and j point at real pieces
            // (or at n if no pieces are left)
            while (i < n && start[i] == '_') i++;
            while (j < n && target[j] == '_') j++;

            // If either string has run out of pieces, both must have run out.
            // Otherwise the piece counts differ, so it's impossible.
            // This also stops us from reading start[n] or target[n].
            if (i == n || j == n) return i == n && j == n;

            // Pieces can't jump over each other, so the k-th piece in 'start'
            // must be the same type as the k-th piece in 'target'
            if (start[i] != target[j]) return false;

            // 'L' only moves left, so it can't start to the left of
            // where it needs to end up
            if (start[i] == 'L' && i < j) return false;

            // 'R' only moves right, so it can't start to the right of
            // where it needs to end up
            if (start[i] == 'R' && i > j) return false;

            // This pair of pieces is valid, move on to the next pair
            i++;
            j++;
        }

        // Every piece matched in order and in a reachable position
        return true;
    }
};