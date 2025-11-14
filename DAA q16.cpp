#include <stdio.h>

int neighbors(int **board, int m, int n, int r, int c) {
    int dirs[8][2] = {{1,0},{-1,0},{0,1},{0,-1},{1,1},{1,-1},{-1,1},{-1,-1}};
    int cnt = 0;
    for (int d=0; d<8; ++d) {
        int nr = r + dirs[d][0], nc = c + dirs[d][1];
        if (nr>=0 && nr<m && nc>=0 && nc<n) {
            if (board[nr][nc] & 1) cnt++;
        }
    }
    return cnt;
}

void gameOfLife(int **board, int m, int n) {
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            int live = board[i][j] & 1;
            int cnt = neighbors(board,m,n,i,j);
            if (live) {
                if (cnt < 2 || cnt > 3) board[i][j] = 2; // live -> dead
            } else {
                if (cnt == 3) board[i][j] = 3; // dead -> live
            }
        }
    }
    for (int i=0;i<m;i++)
        for (int j=0;j<n;j++)
            board[i][j] = (board[i][j] == 3) ? 1 : (board[i][j] == 2 ? 0 : board[i][j]);        
}

