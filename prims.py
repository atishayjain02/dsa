import heapq
def prim(graph , start):
    vis=set()
    cost = 0
    min_heap = [(0,start)]

    while min_heap:
        weight , node= heapq.heappop(min_heap)
        if node in vis:
            continue
        else:
            vis.add(node)
            cost+=weight

            for neigh , w in graph[node]:
                if neigh not in vis:
                    heapq.heappush(min_heap , (w , neigh))

    return cost
graph = {
    0: [(1, 10), (2, 6), (3, 5)],
    1: [(0, 10), (3, 15)],
    2: [(0, 6)],
    3: [(0, 5), (1, 15)]
}

print("Minimum Cost =",prim(graph,0))