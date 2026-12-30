class Solution {
public:
    int maxArea(vector<int>& height) {
    int j=height.size()-1;
    int maxWater=0;
    int i=0;
    while(i<j)   
   {   int W =j-i;
       int ht=min(height[i],height[j]);
       int currWater = W*ht;
       maxWater=max(currWater,maxWater);
       if(height[i]<height[j])
       i++;
       else
       j--;
   }
   return maxWater;
    }
};