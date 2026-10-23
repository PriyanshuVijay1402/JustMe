class Solution {
    public String longestCommonPrefix(String[] strs) {
        Arrays.sort(strs);

        int n = strs.length;
        String s = strs[0];
        String end = strs[n - 1];

        int i = 0;

        while(i < s.length() && 
              i < end.length() && 
              s.charAt(i) == end.charAt(i)) {
            i++;
        }

        return s.substring(0, i);
    }
}