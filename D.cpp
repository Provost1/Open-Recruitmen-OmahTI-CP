#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	ll n;
	string s;
	cin >> n >> s;
	ll idk = 0;
	
	for(int i = 0; i < n; i++){
		if(s[i] == 'H'){
			idk += 1;
		}
	}
	
	ll cnt = 0, ans = 1e9;
	for(int l = 0, r = n - 1; l <= r; l++, r--){
//		cout << s[l] << '\n';
		if(s[l] == 'B'){
			cnt++;
		}else{
			idk--;
		}
		
		if(s[r] == 'B'){
			cnt++;
		}else{
			idk--;
		}
		
		ans = min(ans, idk + cnt);
//		cout << l << ": " << idk << " " << cnt << '\n';
	}
	
	cout << ans << '\n';
}
