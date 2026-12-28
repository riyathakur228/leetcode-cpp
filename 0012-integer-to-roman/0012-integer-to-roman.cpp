class Solution {
public:
    string intToRoman(int num) {
        vector<int> keys{1000,900,500,400,100,90,50,40,10,9,5,4,1};

        vector<string> values{"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};

        string result = "";

        for(int i = 0; i < keys.size(); i++) {
            while(num >= keys[i]) {
                result += values[i];
                num -= keys[i];
            }
        }

        return result;
    }
};