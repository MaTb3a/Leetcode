// Last updated: 12/29/2026, 8:26:53 PM
class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) 
    {
        int n1=nums1.size();
         int n2=nums2.size();
         vector<int>v1;
         vector<int>v2;
         unordered_set<int>s1;
         unordered_set<int>s2;
       for(int i=0; i<n1; i++)
       {
           bool hehe=0;
           for(int j=0; j<n2; j++)
           {
               if(nums1[i]==nums2[j])
               {
                   hehe=1;
               }
           }
           if(!hehe)
           s1.insert(nums1[i]);
       } 
       for(int i=0; i<n2; i++)
       {
           bool hehe=0;
           for(int j=0; j<n1; j++)
           {
               if(nums2[i]==nums1[j])
               {
                   hehe=1;
               }
           }
           if(!hehe)
           s2.insert(nums2[i]);
       } 
       for(auto vs1:s1)
       v1.push_back(vs1);
        for(auto vs2:s2)
       v2.push_back(vs2);
       return {v1, v2};
    }
};