// Last updated: 12/29/2026, 8:56:31 PM
class Solution { 
     unordered_set<string> mp;
       vector<string> ans; 
         int mx; 
           void dfs(vector<vector<char>>& board,int i,int j,vector<vector<bool>>& visit, string &word){ if(i<0 || j<0 || i>=board.size() || j>= board[0].size()) return ; if(visit[i][j] || word.length() >= mx)return ; word.push_back(board[i][j]);
               if(mp.count(word)){ ans.push_back(word); mp.erase(word); }
                    visit[i][j] = true; 
                         dfs(board,i+1,j,visit, word); 
                              dfs(board,i-1,j,visit, word); 
                                   dfs(board,i,j+1,visit, word); 
                                        dfs(board,i,j-1,visit, word); 
                                             visit[i][j]= false; word.pop_back(); } public: vector<string> findWords(vector<vector<char>>& board, vector<string>& words) { 
                                                  vector<vector<bool>> visit(board.size(), vector<bool>(board[0].size(), false)); mx = 0; 
                                                       for(auto word: words){ mp.insert(word); mx = max(mx, (int)word.length()); } 
                                                            string s = ""; for(int i = 0;i < board.size(); i++){ for(int j = 0; j < board[0].size(); j++){ dfs(board, i, j, visit, s); } } return ans; } };
