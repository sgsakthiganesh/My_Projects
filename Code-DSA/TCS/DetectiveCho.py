import sys
sys.setrecursionlimit(10**7)

def solve():
    R, C = map(int, input().split())
    grid = [input().strip() for _ in range(R)]
    commands = input().strip()

    # Directions: Up, Right, Down, Left
    dr = [-1, 0, 1, 0]
    dc = [0, 1, 0, -1]

    memo = {}  # (r, c, d, i) -> (r', c', d', valid)

    def simulate(r, c, d, i):
        """Simulate from step i onward, memoizing results."""
        if i == len(commands):
            return (r, c, d, True)

        state = (r, c, d, i)
        if state in memo:
            return memo[state]

        cmd = commands[i]
        if cmd == 'L':
            res = simulate(r, c, (d + 3) % 4, i + 1)
        elif cmd == 'R':
            res = simulate(r, c, (d + 1) % 4, i + 1)
        else:  # 'S'
            nr, nc = r + dr[d], c + dc[d]
            if not (0 <= nr < R and 0 <= nc < C and grid[nr][nc] == '.'):
                memo[state] = (r, c, d, False)
                return memo[state]
            res = simulate(nr, nc, d, i + 1)

        memo[state] = res
        return res

    end_positions = set()

    for r0 in range(R):
        for c0 in range(C):
            if grid[r0][c0] == '.':
                for d0 in range(4):
                    r, c, d, valid = simulate(r0, c0, d0, 0)
                    if valid:
                        end_positions.add((r, c))

    print(len(end_positions) if end_positions else "Impossible")
