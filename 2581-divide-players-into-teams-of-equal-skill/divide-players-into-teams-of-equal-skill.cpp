class Solution {
public:
    long long dividePlayers(vector<int>& skill) {

        // Step 1: Sort the array
        sort(skill.begin(), skill.end());

        // Step 2: Two pointers
        int i = 0;
        int j = skill.size() - 1;

        // Step 3: Store pair sums
        vector<int> ans;

        while (i < j) {

            int sum = skill[i] + skill[j];

            ans.push_back(sum);

            i++;
            j--;
        }

        // Step 4: Check whether all sums are equal
        for (int k = 1; k < ans.size(); k++) {
            if (ans[k] != ans[0]) {
                return -1;
            }
        }

        // Step 5: Calculate chemistry
        long long chemistry = 0;

        i = 0;
        j = skill.size() - 1;

        while (i < j) {
            chemistry += (long long)skill[i] * skill[j];

            i++;
            j--;
        }

        return chemistry;
    }
};