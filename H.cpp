#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	ll a, b;
	cin >> a >> b;
	if(a > b){
		cout << -1;
		return 0;
	}
	
	vector<char> s;
	ll ans = 0;
	for(int i = 0; i < 1e5; i++){
		if(b % 2 == 0){
			if(2 * a > b){
				ans += (b - a);
				break;
			}
			b /= 2;
			ans++;
			s.push_back('T');
		}else{
			if(a + 1 > b){
				ans += (b - a);
				break;
			}
			b -= 1;
			ans++;
			s.push_back('P');
		}
	}
	
	cout << ans << '\n';
	for(int i = 0; i < b - a; i++){
		cout << 'P';
	}
	for(int i = s.size() - 1; i >= 0; i--){
		cout << s[i];
	}
}
