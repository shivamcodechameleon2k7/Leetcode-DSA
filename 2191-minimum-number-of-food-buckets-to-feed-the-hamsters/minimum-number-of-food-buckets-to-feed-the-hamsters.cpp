class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] == 'H') {

                // Already fed by the bucket on the left
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                }

                // Place bucket on the right if possible
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    buckets++;
                }

                // Otherwise, place bucket on the left
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    buckets++;
                }

                // No possible position
                else {
                    return -1;
                }
            }
        }

        return buckets;
    }
};


/*
Explanation (step-by-step)
1. Traverse the string from left to right.
2. If the current character is H, check whether it is already fed by a bucket on its left.
3. If not, try placing a bucket on its right (.).
4. If the right side is unavailable, try placing it on the left (.).
5. If neither side is available, return -1.
6. Return the total number of buckets.
*/