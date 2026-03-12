def best_first_search(graph, heuristic, start, goal):
    open_list = [start]
    closed_list = []
    parent = {}
    while open_list:
        current = open_list[0]
        for node in open_list:
            if heuristic[node] < heuristic[current]:
                current = node
        open_list.remove(current)
        closed_list.append(current)
        if current == goal:
            path = []
            while current != start:
                path.append(current)
                current = parent[current]
            path.append(start)
            path.reverse()
            return path
        for neighbor in graph[current]:
            if neighbor not in open_list and neighbor not in closed_list:
                parent[neighbor] = current
                open_list.append(neighbor)
    return None
graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F'],
    'D': [],
    'E': ['F'],
    'F': []
}

heuristic = {
    'A': 6,
    'B': 4,
    'C': 5,
    'D': 3,
    'E': 1,
    'F': 0
}
start = 'A'
goal = 'F'
result = best_first_search(graph, heuristic, start, goal)
print(result)