#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

void addEdge(vector<list<int>> &g, int x, int y) {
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

int main()
{
	cout << "Enter number of nodes: " << endl;
	int nodes;
	cin >> nodes;
	vector<list<int>> g(nodes);
	addEdge(g, 0,1);
	addEdge(g, 1,2);
	addEdge(g, 2,5);
	addEdge(g, 2,3);
	addEdge(g, 1,4); 
	addEdge(g, 3,5);
	addEdge(g, 3,6);
	printGraph(g);

  bfsTraversal(g, 7);

	return 0;
}

