class Solution {
public:
    string compressedString(string word) {
        int n = word.size();
        int i = 0;              // current position in word

        string comp = "";       // the compressed result

        while (i < n) {
            int count = 0;      // length of the current run (max 9)
            char c = word[i];   // the character this run is made of

            // Count how many times c repeats starting at i.
            // Stop when the character changes, the string ends,
            // or the run reaches the cap of 9.
            while (i < n && count < 9 && c == word[i]) {
                count++;
                i++;
            }

            // Append the run length followed by the character.
            // If a run is longer than 9, the outer loop comes back here
            // with the same character and starts a new group (e.g. "9a5a").
            comp += to_string(count) + c;
        }

        return comp;
    }
};