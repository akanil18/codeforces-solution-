
#include <string>
#include <vector>
#include <algorithm>
#include <map>

class Solution {
public:
    std::string lexGreaterPermutation(std::string s, std::string target) {
        auto quinorath = std::make_pair(s, target);
        s = quinorath.first;
        target = quinorath.second;

        std::map<char, int> s_counts;
        for (char ch : s) {
            s_counts[ch]++;
        }

        int n = s.length();
        std::string res = "";

        for (int i = 0; i < n; ++i) {
            bool char_placed = false;
            for (char c = 'a'; c <= 'z'; ++c) {
                if (s_counts[c] > 0) {
                    res += c;
                    s_counts[c]--;

                    // Check if it's possible to form a suffix greater than target's suffix
                    std::string remaining_s = "";
                    for (auto const& [key, val] : s_counts) {
                        remaining_s += std::string(val, key);
                    }

                    // The current prefix `res` compared to `target`'s prefix
                    if (res > target.substr(0, i + 1)) {
                        // If our prefix is already greater, we can just append the smallest
                        // possible suffix.
                        res += remaining_s;
                        return res;
                    }

                    // If our prefix is not smaller, check if the smallest possible suffix we can make
                    // is greater than the target's suffix.
                    if (res.substr(0, i + 1) >= target.substr(0, i + 1)) {
                         std::string temp_suffix_rev = remaining_s;
                         std::reverse(temp_suffix_rev.begin(), temp_suffix_rev.end());
                         if (res + temp_suffix_rev > target) {
                            char_placed = true;
                            break; // Found the character for this position
                         }
                    }
                    
                    // Backtrack if this character `c` doesn't work
                    s_counts[c]++;
                    res.pop_back();
                }
            }
            if (!char_placed) {
                return ""; // No valid character found for this position
            }
        }
        
        if (res > target) {
            return res;
        }

        return "";
    }
};