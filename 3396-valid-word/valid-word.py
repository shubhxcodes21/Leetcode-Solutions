class Solution(object):
    def isValid(self, word):
        if len(word) < 3:
            return False

        is_vowel = False
        is_consonant = False
        vowels = "aeiou"

        for letter in word:
            if letter.isalpha():
                if letter.lower() in vowels:
                    is_vowel = True
                else:
                    is_consonant = True
            elif not letter.isdigit():
                return False

        return is_vowel and is_consonant