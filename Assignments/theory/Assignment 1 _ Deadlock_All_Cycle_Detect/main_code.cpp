#include<bits/stdc++.h>
using namespace std;

#define WHITE -1
#define GRAY 0
#define BLACK 1

vector<int> Node_Vec[100];
int color[100];
int parent[100];

bool cyclesFound = false; // for detecting the cycle

int node_no, edge_no;
int source;

/*
multiple cycle

9
11
1 2
2 3
3 4
3 5
4 6
4 2
5 6
6 1
7 8
8 9
9 7
*/
/*
multiple cycle

6
9
1 2
2 3
2 5
3 4
3 1
4 5
5 3
5 6
6 2


no cycle graph

7
6
1 2
2 3
3 4
3 5
5 6
5 7

*/






void printCycle(int start, int End)
{
    vector<int> cycle;
    cycle.push_back(start);

    for(int v = End; v != start && v != -1; v = parent[v])
        cycle.push_back(v);

    cycle.push_back(start);
    reverse(cycle.begin(), cycle.end());

    cout << "Cycle: ";
    for(int i = 0; i < cycle.size(); i++)
    {
        cout << cycle[i];
        if(i < cycle.size() - 1)
            cout << " -> ";
        else
            cout << " ";
    }

    cout << endl;
}



void DFS(int u)
{
    color[u] = GRAY;

    for(int i = 0; i < Node_Vec[u].size(); i++)
    {
        int v = Node_Vec[u][i];

        if(color[v] == WHITE)
        {
            parent[v] = u;
            DFS(v);
        }
        else if(color[v] == GRAY && source == v)
        {
            // cycle detected and this is the source
            if(!cyclesFound)
            {
                cout << "Cycle Found..." << endl;
                cout<<endl;
            }
            cyclesFound = true;
            printCycle(v,u);
        }
    }
    color[u] = WHITE;


}

void dfsInit()
{
    for(int i = 1; i <= node_no; i++)
    {
        color[i] = WHITE;
        parent[i] = -1;
    }
}

int main()
{
    cout << "Enter the number of nodes: ";
    cin >> node_no;
    cout << "Enter the number of edges: ";
    cin >> edge_no;
    cout << "Enter connections:" << endl;

    for(int i = 1; i <= edge_no; i++)
    {
        int nodeA, nodeB;
        cin >> nodeA >> nodeB;
        Node_Vec[nodeA].push_back(nodeB);
    }
    cout << endl;

    cout << "Cycle Detection Results:" << endl;
    cout << "------------------------" << endl;

    dfsInit();

    // Run DFS from all unvisited nodes
    for(int i = 1; i <= node_no; i++)
    {
        if(color[i] == WHITE)
        {
            source = i;
            DFS(i);
            color[i]=BLACK;
        }
    }

    // if no cycles were found
    if(!cyclesFound)
    {
        cout << "No cycles found in the graph." << endl;
    }

    return 0;
}
