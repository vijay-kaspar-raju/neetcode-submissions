class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for(int i = 0; i< 9 ;i++)
        {
            unordered_set < char > seenr;
            unordered_set < char > seenc;
            for(int j = 0 ; j< 9;j++)
            {
                if(seenr.count(board[i][j]) && board[i][j] != '.')
                {
                    return false;
                }
                else if(seenc.count(board[j][i]) && board[j][i] != '.')
                {
                    return false;
                }
                if(board[j][i] != '.')
                {
                seenc.insert(board[j][i]);
                }
                if(board[i][j] != '.')
                {
                    seenr.insert(board[i][j]);
                }
            }
        }
        int rc=0;
        int cc = 0;
        while(cc < 9 && rc <9)
        {
        
        unordered_set<char > grid;
        for(int i =rc;i < (rc+3);i++)
        {
            
            for(int j = cc;j< (cc+3);j++)
            {
                if(grid.count(board[i][j]) && board[i][j] != '.')
                {
                    return false;
                }
                if(board[i][j] != '.')
                {
                    grid.insert(board[i][j]);
                }
            }
        }
        rc+=3;
        if(rc == 9)
        {
        cc+=3;
        rc = 0;
        }
        }
        
        return true;
    }
};
