#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	ll n;
	string s;
	cin >> n >> s;
	string ans = s;
	
	for(int i = 1; i < n; i += 2){
		if(s[i] == '?'){
			if(s[i - 1] == '0'){
				s[i] = 'A';
			}else{
				s[i] = 'B';
			}
		}
		
		if(s[i] == 'B'){
			if(s[i + 1] == '1')s[i + 1] = '0';
			else if(s[i + 1] == '2')s[i + 1] = '1';
		}
	}
	
	for(int i = 0; i < n; i++){
		if(i % 2 == 0){
			cout << ans[i];
		}else{
			cout << s[i];
		}
	}
}
