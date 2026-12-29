class Solution:
    def combinationSum3(self, k: int, n: int) -> list[list[int]]:
        visited=[0 for i in range(11)]
        res=[]
        def recursive(num_used,score,ans,lst_num_used):
            if num_used==k and score==n:
                res.append(ans)
                return
            
            for i in range(lst_num_used+1,10):
                if not visited[i]:
                    visited[i]=1
                    recursive(num_used+1,score+i,ans+[i],i)
                    visited[i]=0
            
            # visited[i]=0
            return
        recursive(0,0,[],0)
        return res