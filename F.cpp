#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct point{
	ll x, y;
	
	void input(){
		cin >> x >> y;
	}
};

ll gcd(ll a, ll b){
	if(b == 0)return a;
	else return gcd(b, a % b);
}

int main(){
	point a, b;
	a.input();
	b.input();
	
	if(a.x > b.x){
		swap(a, b);
	}
	
	ll dy = abs(b.y - a.y), dx = abs(b.x - a.x);
	ll fpb = gcd(dy, dx);
	
	if(fpb > 0){
		dy /= fpb;
		dx /= fpb;	
	}
	
	cout << (abs(dy) + abs(dx) - 1) * fpb << '\n';
}
