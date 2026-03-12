def water_jug(jug1, jug2, target):
    queue = [(0, 0, [])]   
    visited = []
    while queue:
        x, y, path = queue.pop(0)
        if (x, y) in visited:
            continue
        visited.append((x, y))
        path = path + [(x, y)]
        if x == target or y == target:
            print("Solution Steps:")
            for step in path:
                print(step)
            return
        states = [
            (jug1, y), 
            (x, jug2), 
            (0, y),     
            (x, 0),     
            (x - min(x, jug2 - y), y + min(x, jug2 - y)),  
            (x + min(y, jug1 - x), y - min(y, jug1 - x))  
        ]
        for state in states:
            if state not in visited:
                queue.append((state[0], state[1], path))
    print("No solution possible")
jug1 = int(input("Enter capacity of Jug 1: "))
jug2 = int(input("Enter capacity of Jug 2: "))
target = int(input("Enter target amount: "))
water_jug(jug1, jug2, target)