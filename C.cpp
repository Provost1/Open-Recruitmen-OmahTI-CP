#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define PI 3.14159265

struct Point{
	double x, y;
	
	void input(){
		cin >> x >> y;
	}
	
	void print(){
		cout << x << " " << y << '\n';
	}
	
	double length(){
		return sqrt(x * x + y * y);
	}
	
	double angle(){
		if(x > 0 && y > 0) return atan(y/x) * 180 / PI;
		if(x == 0 && y > 0) return 90;
		if(x < 0 && y > 0) return 180 - atan(y/-x) * 180 / PI;
		if(x < 0 && y == 0) return 180;
	}
};

bool cek(Point s, Point e1, Point e2){
	Point a = {e1.x - s.x, e1.y - s.y};
	Point b = {e2.x - s.x, e2.y - s.y};
	
//	a.print();
//	b.print();
	
	if(a.y <= 0 || b.y <= 0 || a.length() != b.length())return false;
	
//	cout << b.angle() << " " << a.angle() << " " << abs(b.angle() - a.angle()) << '\n';
	
	if(abs(b.angle() - a.angle()) >= 0 && abs(b.angle() - a.angle()) <= 90){
		return true;
	}else{
		return false;
	}
}


void solve(){
	Point a, b, c;
	a.input();
	b.input();
	c.input();
	
	if(cek(a, b, c) || cek(b, a, c) || cek(c, a, b)){
		cout << "YA" << '\n';
	}else{
		cout << "TIDAK" << '\n';
	}
}

int main(){
	int t;
	cin >> t;
	while(t--){
		solve();
	}
}
