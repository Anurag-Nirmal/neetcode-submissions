class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
     for(int i =0 ; i < board.size() ;i++){
        for(int j =0 ;j < board[i].size() ;j++){
            if(board[i][j] == '.')continue;
         for(int k = j+1 ; k < board[i].size();k++){
             if(board[i][j] == board[i][k])return false;
         } 
        }
     }
      for(int i =0 ; i < 9 ;i++){
        for(int j =0 ;j < 9 ;j++){
            if(board[i][j] == '.')continue;
         for(int k = i+1 ; k < 9;k++){
             if(board[i][j] == board[k][j])return false;
         } 
        }
     }

     for(int i =0 ;i < 9 ;i+=3){
        for(int j =0 ;j < 9 ;j+=3){
           set<int>st;
           for(int x = i ; x<i+3;x++){
            for(int y = j ; y <j+3;y++){
            if(board[x][y] == '.') continue;
               if(st.count(board[x][y]))return false;
            
            st.insert(board[x][y]);
            }
           }
        }

     }

     return true;   
    }
};
