// Last updated: 12/29/2026, 8:58:04 PM
class Solution 
{
public:
    string convertToTitle(int columnNumber) 
    {
      string sh="";
      int hs=0;
      while(columnNumber>26)
      {
          columnNumber--;
          hs=columnNumber%26;
          sh+=hs+'A';
          columnNumber/=26;
      }
      columnNumber--;
      hs=columnNumber%26;
      sh+=hs+'A';
      reverse(sh.begin(), sh.end());
      return sh;
    }
};