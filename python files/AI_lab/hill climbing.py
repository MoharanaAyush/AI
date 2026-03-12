import math 
def heu (node, goal, pos):
    x1,y1=pos[node]
    x2,y2=pos[goal]
    return math.sqrt((x2-x1)**2 + (y2-y1)**2)

def hill_climbing(graph,start, goal, pos):
    curr= start
    print('Path to Goal State:')
    while True:
        print(curr,end=' ')
        if curr==goal:
            print("\nGoal reached.")
            return
        curr_heu=heu(curr,goal,pos)
        neigh_s=graph[curr]
        best_neigh=None
        best_heu=curr_heu
        for neigh in neigh_s:
            h= heu(neigh, goal, pos)
            if h<best_heu:
                best_heu=h
                best_neigh=neigh
        if best_neigh is None:
            print("Reached local Maxima or minima(i.e. Local optimal solution) ")
            return
        curr=best_neigh

graph={'A':['B','C'],
       'B':['D'],
       'C': ['D'],
       'D':['E'],
       'E':['G'],
       'G':[]
}

pos = {
    'A': (0, 0),
    'B': (1, 2),
    'C': (4, 2),
    'D': (6, 1),
    'E': (7, 3),
    'G': (8, 2)
}

hill_climbing(graph, 'A', 'G', pos)