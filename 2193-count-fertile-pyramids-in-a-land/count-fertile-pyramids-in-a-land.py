class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        # downward
        n,m=len(grid),len(grid[0])
        dpd=[[0 for i in range(m)] for i in range(n)]
        dpu=[[0 for i in range(m)] for i in range(n)]
        res=0
        for i in range(1,n):
            for j in range(1,m-1):
                if grid[i][j]==1 and grid[i-1][j-1]==1 and grid[i-1][j]==1 and grid[i-1][j+1]==1:
                    dpd[i][j]=min(dpd[i-1][j-1],min(dpd[i-1][j],dpd[i-1][j+1]))+1
                res+=dpd[i][j]

        for i in range(n-2,-1,-1):
            for j in range(1,m-1):
                if grid[i][j]==1 and grid[i+1][j-1]==1 and grid[i+1][j]==1 and grid[i+1][j+1]==1:
                    dpu[i][j]=min(dpu[i+1][j-1],min(dpu[i+1][j],dpu[i+1][j+1]))+1
                res+=dpu[i][j]
        
        # print(dpu)
        # print(dpd)
        return res