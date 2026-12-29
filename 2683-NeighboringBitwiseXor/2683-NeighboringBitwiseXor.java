// Last updated: 12/29/2026, 7:48:37 PM
import java.util.*;

class Solution {
    public boolean doesValidArrayExist(int[] derived) {
        int sum = 0;
        for (int num : derived) {
            sum += num;
        }
        return sum % 2 == 0;
    }
}
