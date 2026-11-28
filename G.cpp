#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct War{
	ll s, e;
};

bool comp(War a, War b){
	if(a.e < b.e)return true;
	else if(a.e == b.e)return a.s < b.s;
	else return false;
}

int main(){
	ll n;
	cin >> n;
	
	War arr[n];
	for(int i = 0; i < n; i++){
		cin >> arr[i].s >> arr[i].e;
	}
	
	sort(arr, arr + n, comp);
	
	ll now = 0, ans = 0;
	for(int i = 0; i < n; i++){
		if(now > arr[i].s)continue;
		now = arr[i].e;
		ans++;
	}
	
	cout << ans;
}
