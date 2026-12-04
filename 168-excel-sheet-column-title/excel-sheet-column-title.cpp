class Solution {
public:
    string convertToTitle(int columnNumber) {
        if (columnNumber == 0) 
         return "";
        columnNumber--;
        char ch=columnNumber%26+'A';
        return convertToTitle(columnNumber / 26)+ch;
    }
};