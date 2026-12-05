
// Question 1: Write a program to implement Breadth First Search (BFS)
// traversal of a graph.

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void BFS(int start,vector<int> adj[],int V)
{
    vector<int> visited(V,0);
    queue<int> q;

    visited[start]=1;
    q.push(start);

    cout<<"BFS Traversal: ";

    while(!q.empty())
    {
        int node=q.front();
        q.pop();

        cout<<node<<" ";

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i];
            if(!visited[next])
            {
                visited[next]=1;
                q.push(next);
            }
        }
    }
}

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;
    vector<int> adj[V];
    cout<<"Enter edges:\n";

    for(int i=0;i<E;i++)
    {
        int u,v;
        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout<<"Enter starting vertex: ";
    cin>>start;

    BFS(start,adj,V);

    return 0;
}


// Question 2: Write a program to implement Depth First Search (DFS)
// traversal of a graph using recursion.

void DFS(int node,vector<int> adj[],vector<int>& visited)
{
    visited[node]=1;

    cout<<node<<" ";

    for(int i=0;i<adj[node].size();i++)
    {
        int next=adj[node][i];

        if(!visited[next])
        {
            DFS(next,adj,visited);
        }
    }
}

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<int> adj[V];

    cout<<"Enter edges:\n";

    for(int i=0;i<E;i++)
    {
        int u,v;
        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout<<"Enter starting vertex: ";
    cin>>start;

    vector<int> visited(V,0);

    cout<<"DFS Traversal: ";
    DFS(start,adj,visited);

    return 0;
}


// Question 3(a): Write a program to implement Minimum Spanning Tree
// using Kruskal's Algorithm.

struct Edge
{
    int u,v,w;
};

bool compare(Edge a,Edge b)
{
    return a.w<b.w;
}

int parent[100];

int find(int x)
{
    if(parent[x]==x)
        return x;

    return parent[x]=find(parent[x]);
}

void Union(int a,int b)
{
    int x=find(a);
    int y=find(b);

    parent[x]=y;
}

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<Edge> edges(E);

    cout<<"Enter edges (u v weight):\n";

    for(int i=0;i<E;i++)
    {
        cin>>edges[i].u>>edges[i].v>>edges[i].w;
    }

    for(int i=0;i<V;i++)
    {
        parent[i]=i;
    }

    sort(edges.begin(),edges.end(),compare);

    int total=0,count=0;

    cout<<"\nEdges in Minimum Spanning Tree:\n";

    for(int i=0;i<E;i++)
    {
        int u=edges[i].u;
        int v=edges[i].v;
        int w=edges[i].w;

        if(find(u)!=find(v))
        {
            Union(u,v);

            cout<<u<<" - "<<v<<" : "<<w<<endl;

            total+=w;
            count++;

            if(count==V-1)
                break;
        }
    }

    if(count!=V-1)
    {
        cout<<"MST does not exist. Graph is disconnected.";
    }
    else
    {
        cout<<"Minimum Cost: "<<total;
    }

    return 0;
}


// Question 3(b): Write a program to implement Minimum Spanning Tree
// using Prim's Algorithm.

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<pair<int,int>> adj[V];

    cout<<"Enter edges (u v weight):\n";

    for(int i=0;i<E;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    vector<int> visited(V,0);

    priority_queue<pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;

    pq.push({0,0});

    int total=0,count=0;

    cout<<"\nEdges in Minimum Spanning Tree:\n";

    while(!pq.empty())
    {
        int weight=pq.top().first;
        int node=pq.top().second;

        pq.pop();

        if(visited[node])
            continue;

        visited[node]=1;
        total+=weight;
        count++;

        if(node!=0)
        {
            cout<<node<<" : "<<weight<<endl;
        }

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i].first;
            int w=adj[node][i].second;

            if(!visited[next])
            {
                pq.push({w,next});
            }
        }
    }

    if(count!=V)
    {
        cout<<"MST does not exist. Graph is disconnected.";
    }
    else
    {
        cout<<"Minimum Cost: "<<total;
    }

    return 0;
}


// Question 4: Write a program to implement Dijkstra's Shortest Path
// Algorithm to find shortest distances from a source vertex.

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<pair<int,int>> adj[V];

    cout<<"Enter edges (u v weight):\n";

    for(int i=0;i<E;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    int source;
    cout<<"Enter source vertex: ";
    cin>>source;

    vector<int> dist(V,INT_MAX);

    priority_queue<pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;

    dist[source]=0;
    pq.push({0,source});

    while(!pq.empty())
    {
        int d=pq.top().first;
        int node=pq.top().second;

        pq.pop();

        if(d>dist[node])
            continue;

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i].first;
            int weight=adj[node][i].second;

            if(dist[node]+weight<dist[next])
            {
                dist[next]=dist[node]+weight;
                pq.push({dist[next],next});
            }
        }
    }

    cout<<"\nShortest distances from source "<<source<<":\n";

    for(int i=0;i<V;i++)
    {
        cout<<"Vertex "<<i<<" : ";

        if(dist[i]==INT_MAX)
            cout<<"INF";
        else
            cout<<dist[i];

        cout<<endl;
    }

    return 0;
}

