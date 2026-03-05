//lab1.4
#include <iostream>
#include "stack.h"

using namespace std;

bool valid(int x, int y, int n, int m, int** maze, bool** visited)
{
    return x >= 0 && x < n&&
        y >= 0 && y < m&&
        maze[x][y] == 1 &&
        !visited[x][y];
}

int main()
{
    int n, m;

    cout << "Enter maze rows: ";
    cin >> n;

    cout << "Enter maze columns: ";
    cin >> m;

    int** maze = new int* [n];
    bool** visited = new bool* [n];

    for (int i = 0; i < n; i++)
    {
        maze[i] = new int[m];
        visited[i] = new bool[m];

        for (int j = 0; j < m; j++)
            visited[i][j] = false;
    }

    cout << "Enter maze (0 - wall, 1 - path):\n";

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> maze[i][j];

    int sx, sy, ex, ey;

    cout << "Enter start (x y): ";
    cin >> sx >> sy;

    cout << "Enter exit (x y): ";
    cin >> ex >> ey;

    Stack s;
    s.Init(n * m);
    
    Point p;
    p.x = sx;
    p.y = sy;

    s.push(p);
    visited[sx][sy] = true;

    int dx[4] = { 1,-1,0,0 };
    int dy[4] = { 0,0,1,-1 };

    bool found = false;

    while (!s.isEmpty())
    {
        Point cur = s.pop();

        if (cur.x == ex && cur.y == ey)
        {
            cout << "Exit found at: (" << cur.x << "," << cur.y << ")\n";
            found = true;
            break;
        }

        for (int i = 0; i < 4; i++)
        {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];

            if (valid(nx, ny, n, m, maze, visited))
            {
                Point next;
                next.x = nx;
                next.y = ny;

                s.push(next);
                visited[nx][ny] = true;
            }
        }
    }

    if (!found)
        cout << "No path found\n";

    return 0;
}