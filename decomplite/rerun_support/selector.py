"""Original deterministic minimum-cost selector; eligibility restricts edges only.
Source: exebench_metric_csv/outputs/stratified_selection_20261116/build/analyze_selection.py
"""
import hashlib
import heapq

def mincost_select(functions,matrix,stats,k,n=500,*,quotas=None):
    """Exact minimum-cost flow: one row per case-insensitive fname, quotas per modal bin.

    Integer costs encode global lexicographic priorities: missingness, disagreement,
    distance from the selected modal bin, optimization drift, deterministic tie order.
    """
    groups=sorted({f['fname'].casefold() for f in functions})
    name_index={name:i+1 for i,name in enumerate(groups)}
    source=0; first_bin=1+len(groups); sink=first_bin+k
    graph=[[] for _ in range(sink+1)]
    def edge(a,b,cap,cost,tag=None):
        forward=[b,len(graph[b]),cap,cost,tag]
        reverse=[a,len(graph[a]),0,-cost,None]
        graph[a].append(forward); graph[b].append(reverse)
        return forward
    for name in groups: edge(source,name_index[name],1,0)
    if quotas is None:
        quotas={b:n//k+(b<=n%k) for b in range(1,k+1)}
    if (set(quotas)!=set(range(1,k+1)) or any(type(q) is not int or q<0 for q in quotas.values())
            or sum(quotas.values())!=n):
        raise ValueError('invalid selection quotas')
    for b,q in quotas.items(): edge(first_bin+b-1,sink,q,0)
    order=sorted(range(len(functions)),key=lambda i:hashlib.sha256(('exebench-selection-v1|'+functions[i]['key']).encode()).digest())
    ranks={i:r for r,i in enumerate(order)}
    max_total_tie=n*len(functions)
    w_drift=max_total_tie+1
    w_distance=n*(8*4*(k-1))*w_drift+max_total_tie+1
    w_mismatch=n*(len(matrix[0])*(k-1))*w_distance+n*(8*4*(k-1))*w_drift+max_total_tie+1
    w_missing=n*len(matrix[0])*w_mismatch+n*(len(matrix[0])*(k-1))*w_distance+n*(8*4*(k-1))*w_drift+max_total_tie+1
    best={}
    for i,(f,s) in enumerate(zip(functions,stats)):
        if f.get('eligible', True) is not True:
            continue
        for b in s['modes']:
            distance=sum(abs(v-b) for v in matrix[i] if v is not None)
            cost=(s['missing']*w_missing+s['mismatches']*w_mismatch+distance*w_distance+
                  s['drift']*w_drift+ranks[i])
            key=(f['fname'].casefold(),b)
            if key not in best or cost<best[key][0]: best[key]=(cost,i)
    handles=[]
    for (name,b),(cost,i) in sorted(best.items()):
        e=edge(name_index[name],first_bin+b-1,1,cost,(i,b))
        handles.append(e)
    # Successive shortest augmenting paths with exact-integer reduced costs.
    potential=[0]*len(graph)
    for flow in range(n):
        distance=[None]*len(graph); previous=[None]*len(graph)
        distance[source]=0; heap=[(0,source)]
        while heap:
            d,u=heapq.heappop(heap)
            if distance[u]!=d: continue
            for j,e in enumerate(graph[u]):
                v,_,cap,cost,_=e
                if not cap: continue
                nd=d+cost+potential[u]-potential[v]
                if distance[v] is None or nd<distance[v]:
                    distance[v]=nd; previous[v]=(u,j); heapq.heappush(heap,(nd,v))
        if distance[sink] is None:
            return None,dict(flow=flow,quotas=quotas)
        for v,d in enumerate(distance):
            if d is not None: potential[v]+=d
        v=sink
        while v!=source:
            u,j=previous[v]; e=graph[u][j]
            e[2]-=1; graph[v][e[1]][2]+=1; v=u
    selected=[e[4] for e in handles if e[2]==0]
    assert len(selected)==n
    return selected,dict(quotas=quotas)
