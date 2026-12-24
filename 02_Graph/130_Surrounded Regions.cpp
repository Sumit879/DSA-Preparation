//130_Surrounded Regions
// https://leetcode.com/problems/surrounded-regions/description/

class Solution {
public:
    void solve(int i , int j ,vector<vector<char>>& board,vector<vector<bool>>&vis,char color,char t){
        vis[i][j] = true;
        for(int dr = -1 ; dr<=1 ; dr++){
            for(int dc=-1 ; dc<=1 ; dc++){
                if(abs(dr)+abs(dc)!=1){
                    continue;
                }
                else{
                    int a = i+dr;
                    int b = j+dc;
                    if(a<0 || b<0 || a>=board.size() || b >=board[0].size() || board[a][b]!=t || vis[a][b]==true){

                    }
                    else{
                        board[a][b] = color;
                        solve(a,b,board,vis,color,t);
                    }
                }
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        vector<vector<bool>>vis(board.size(),vector<bool>(board[0].size(),false));
        char color = '#';
        char t = 'O';
        for(int i = 0 ; i<board.size() ; i++){
            if(board[i][0]=='O'){
                 board[i][0] = '#';
                 solve(i,0,board,vis,color,t);
            }
            if(board[i][board[0].size()-1]=='O'){
                 board[i][board[0].size()-1] = '#';
                 solve(i,board[0].size()-1,board,vis,color,t);
            }
        }
         for(int i = 0 ; i<board[0].size() ; i++){
            if(board[0][i]=='O'){
                board[0][i]='#';
                 solve(0,i,board,vis,color,t);
            }
            if(board[board.size()-1][i]=='O'){
                 board[board.size()-1][i] = '#';
                 solve(board.size()-1,i,board,vis,color,t);
            }
        }

        for(int i = 0 ; i<board.size() ; i++){
            for(int j = 0 ; j<board[0].size() ; j++){
                if(board[i][j]=='#'){
                    board[i][j] = 'O';
                }
                else if(board[i][j]=='O'){
                     board[i][j] = 'X';
                }
            }
        }
      
        // return board;
    }
};
