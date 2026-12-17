#include <iostream>
#include <vector>
#include <list>
#include <queue>
#include <algorithm>
using namespace std;

void addEdge(vector<list<int>> &g, int x, int y) {
    
    int maxNode = max(x, y);
    if(g.size() < maxNode){
        g.resize(maxNode+1);
    }
	g[x].push_back(y);
	g[y].push_back(x);
}

void printGraph(vector<list<int>> g) {
	for(int i = 0; i < g.size(); i++) {
		cout << "Neighbours of node: " << i << " ";
		for(int n : g[i]) { 
			cout << n << " ";
		}
		cout << endl;
	}
}

void bfsTraversal(vector<list<int>> g, int nodes){
  queue<int> q;
  bool arr[nodes];

  q.push(0);
  arr[0] = true;

  while(!q.empty()){
    int f = q.front();
    q.pop();

    cout << f << " ";

    for(int n : g[f]){
      if(!arr[n]){
        arr[n]=true;
        q.push(n);
      }
    }
  }
}

void dfsTraversal(int x, vector<list<int>> g, bool *dfsArr){
    cout << x << " ";
    dfsArr[x] = true;
    
    for(int n : g[x]){
        if(!dfsArr[n]){
            dfsTraversal(n, g, dfsArr);
        }
    }
}

int main()
{
	cout << "Enter number of nodes: " << endl;
	int nodes;
	cin >> nodes;
	vector<list<int>> g(nodes);
	addEdge(g, 0,10);
	addEdge(g, 10,2);
	addEdge(g, 2,4);
	addEdge(g, 2,3);
	addEdge(g, 2,50); 
	addEdge(g, 50,60);
	addEdge(g, 60,7);
	addEdge(g, 7,8);
	addEdge(g, 8,15);
	addEdge(g, 8,9);
	addEdge(g, 9,11);
	addEdge(g, 11,12);
// 	printGraph(g);
	
	// cout << "BFS Traversal :" << " ";

  // bfsTraversal(g, g.size());
  
  // cout << endl;
  
  bool dfsArr[(int)g.size()] = {false};
  
  cout << "DFS Traversal :" << " ";
  
  dfsTraversal(0, g, dfsArr);

	return 0;
}

