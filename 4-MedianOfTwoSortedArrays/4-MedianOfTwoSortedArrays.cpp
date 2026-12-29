// Last updated: 12/29/2026, 9:08:23 PM
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) 
    {
       vector<int>v;
       int i=0, j=0;
       int n1=nums1.size();
       int n2=nums2.size();
       while(i<n1&&j<n2)
       {
           if(nums1[i]<=nums2[j])
           {
               v.push_back(nums1[i]);
               i++;
           }
           else
           {
               v.push_back(nums2[j]);
               j++;
           }
       }
       while(i<n1)
       {
            v.push_back(nums1[i]);
               i++;
       }
       while(j<n2)
       {
            v.push_back(nums2[j]);
               j++;
       }
       if(v.size()&1)
       return v[v.size()/2];
       else
       return (v[v.size()/2]+v[v.size()/2-1])/2.0;
    }
};