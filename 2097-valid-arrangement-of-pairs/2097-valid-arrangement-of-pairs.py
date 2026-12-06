class Solution:
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        gph=collections.defaultdict(list)
        deg=collections.defaultdict(int)
        for u,v in pairs:
            gph[u].append(v)
            deg[u]+=1
            deg[v]-=1

        srt=pairs[0][0]
        for n in deg:
            if deg[n]==1:
                srt=n
                break
        
        res=[]
        stk=[srt]
        while stk:
            while gph[stk[-1]]:
                stk.append(gph[stk[-1]].pop())
            stkn=stk.pop()
            if stk:
                res.append([stk[-1],stkn])
        return res[::-1]