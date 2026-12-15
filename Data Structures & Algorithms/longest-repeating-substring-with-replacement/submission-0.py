class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        left = 0
        frequency_table = {}
        n = len(s)
        best = 0
        if (k > n):
            return n

        # no of replacements = length of substring - frequency of most frequent 
        for right in range(0, n):
            ch = s[right]
            frequency_table[ch] = frequency_table.get(ch, 0) + 1
            max_value = max(frequency_table.values())

            while ((right - left + 1) - max_value > k):
                frequency_table[s[left]] = frequency_table.get(s[left], 0) - 1
                left += 1

            best = max(best, right - left + 1)

        
        return best

            