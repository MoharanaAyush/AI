puzzle = [
    [1, 2, 3],
    [4, 0, 6],
    [7, 5, 8]
]

goal = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 0]
]

def puzz(p):
    for row in p:
        for val in row:
            print("_" if val == 0 else val, end=" ")
        print()
    print()

def empt(p):
    for i in range(3):
        for j in range(3):
            if p[i][j] == 0:
                return i, j
    return None

def get_neighbors(p):
    neighbors = []
    empty_i, empty_j = empt(p)
    
    moves = [(-1, 0), (1, 0), (0, -1), (0, 1)]
    
    for di, dj in moves:
        new_i, new_j = empty_i + di, empty_j + dj
        if 0 <= new_i < 3 and 0 <= new_j < 3:
            new_puzzle = [row[:] for row in p]
            new_puzzle[empty_i][empty_j], new_puzzle[new_i][new_j] = new_puzzle[new_i][new_j], new_puzzle[empty_i][empty_j]
            neighbors.append(new_puzzle)
    
    return neighbors

def is_goal(p):
    return p == goal

print("Initial Puzzle:")
puzz(puzzle)

print("Goal Puzzle:")
puzz(goal)

print("Empty position:", empt(puzzle))

print("Neighbors of initial puzzle:")
neighbors = get_neighbors(puzzle)
for i, neighbor in enumerate(neighbors):
    print(f"Neighbor {i+1}:")
    puzz(neighbor)

neighbor_2 = neighbors[1]
print("Neighbor 2:")
puzz(neighbor_2)

empty_i, empty_j = empt(neighbor_2)
print(f"Empty position in neighbor 2: ({empty_i}, {empty_j})")

new_puzzle = [row[:] for row in neighbor_2]
new_puzzle[empty_i][empty_j], new_puzzle[empty_i][empty_j + 1] = new_puzzle[empty_i][empty_j + 1], new_puzzle[empty_i][empty_j]

print("After moving blank to right:")
puzz(new_puzzle)

if new_puzzle == goal:
    print("GOAL REACHED!")
else:
    print("Not goal state yet")
