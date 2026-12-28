class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
      int maxsum=0;
     for(vector<int> row: accounts)
      { int sum =0;
        for(int x:row)
        {
            sum +=x;
        }
        maxsum=max(maxsum,sum);
      }
      return maxsum;    
    }
};