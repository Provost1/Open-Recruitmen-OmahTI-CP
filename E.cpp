#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN = 3e5;
ll par[MAXN + 67];
bool visited[MAXN + 67];
vector<ll> adj[MAXN + 67];

void dfs(ll x){
	for(auto y: adj[x]){
		if(visited[y])continue;
		par[y] = par[x];
		
		visited[y] = true;
		dfs(y);
	}
	
	return;
}

int main(){
	ll n, q, k;
	scanf("%lli %lli %lli", &n, &q, &k);
	
	for(int i = 1; i <= n; i++){
		visited[i] = false;
		par[i] = i;
	}
	
	for(int i = 0; i < n - 1; i++){
		ll u, v;
		scanf("%lli %lli", &u, &v);
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	
	visited[k] = true;
	
	for(auto x: adj[k]){
		visited[x] = true;
		dfs(x);
	}

	while(q--){
		ll u, v;
		scanf("%lli %lli", &u, &v);
		if(par[u] == par[v] && u != k && v != k){
			printf("TIDAK\n");
		}else{
			printf("YA\n");
		}
	}
}
