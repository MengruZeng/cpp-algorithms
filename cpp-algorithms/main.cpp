// Problem: Longest Substring Without Repeating Characters (LeetCode #3)
// Link: https://leetcode.com/problems/longest-substring-without-repeating-characters/
// Description:
// Given a string s, find the length of the longest substring without repeating characters.

// Approach:
// Use a sliding window with two pointers to scan the string.
// Maintain a hash map (unordered_map) to record the last index of each character.
// Expand the right pointer, and move the left pointer to avoid duplicates.
// Time complexity: O(n), Space complexity: O(min(m,n)) where m is character set size.

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int lengthOfLongestSubstring(const string& s) {
    unordered_map<char, int> charIndex; // stores last index of character
    int maxLength = 0;
    int left = 0; // left pointer of sliding window

    for (int right = 0; right < s.size(); ++right) {
        char currentChar = s[right];
        // If currentChar was seen and its index is >= left pointer,
        // move left pointer right after that index to avoid duplicates
        if (charIndex.find(currentChar) != charIndex.end() && charIndex[currentChar] >= left) {
            left = charIndex[currentChar] + 1;
        }
        charIndex[currentChar] = right; // update last index
        maxLength = max(maxLength, right - left + 1);
    }
    return maxLength;
}

// Test cases
int main() {
    string test1 = "abcabcbb";
    string test2 = "bbbbb";
    string test3 = "pwwkew";

    cout << "Test 1: " << lengthOfLongestSubstring(test1) << " (expected 3)" << endl;
    cout << "Test 2: " << lengthOfLongestSubstring(test2) << " (expected 1)" << endl;
    cout << "Test 3: " << lengthOfLongestSubstring(test3) << " (expected 3)" << endl;

    return 0;
}

