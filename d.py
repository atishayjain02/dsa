def d(graph , start):
    n = len(graph)
    visited = [False]*n
    distance = [float('inf')]*n
    distance[start]=0
    