// Last updated: 12/29/2026, 8:42:19 PM
class Solution {
    public List<Integer> partitionLabels(String s) {
        int[] lastIndex = new int[26];
        
        for (int i = 0; i < s.length(); i++) {
            lastIndex[s.charAt(i) - 'a'] = i;
        }
        
        List<Integer> result = new ArrayList<>();
        int start = 0;
        int end = 0;
        
        for (int i = 0; i < s.length(); i++) {
            end = Math.max(end, lastIndex[s.charAt(i) - 'a']);
            
            if (end == i) {
                result.add(end - start + 1);
                start = end + 1;
            }
        }
        
        return result;
    }
}