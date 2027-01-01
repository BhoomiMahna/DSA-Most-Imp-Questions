class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n=board.size();
        int target=n*n;

        vector<bool>vis(target+1,false);
        queue<pair<int,int>>q;
        q.push({1,0});
        vis[1]=true;
        while(!q.empty()){
            int curr=q.front().first;
            int moves=q.front().second;
            q.pop();
            if(curr==target)return moves;

            for(int i=1;i<=6;i++){
                int next=curr+i;
                if(next>target)break;
                int r=(next-1)/n;
                int c=(next-1)%n;
                int row=n-1-r;
                int col=(r%2==0)?c:n-1-c;

                if(board[row][col]!=-1){
                    next=board[row][col];
                }
                if(!vis[next]){
                    vis[next]=true;
                    q.push({next,moves+1});
                }
            }
        }
        return -1;
    }
};