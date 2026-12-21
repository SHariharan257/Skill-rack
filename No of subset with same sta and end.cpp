#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <stack>
#include <map>
#include <algorithm>
#include <string>
#define ll long long int
#define reci(i,n) for(int i=0;i<(n);i++)
#define reci1(i,n) for(int i=1;i<=(n);i++)
#define recj(j,m) for(int j=0;j<(m);j++)
#define recj1(j,m) for(int j=1;j<=(m);j++)
#define recir(i,n) for(int i=(n)-1;i>=0;i--)
using namespace std;
int main(){
    string s;
    cin>>s;
    int n=s.size();
    vector<int> cnt(128,0);
    ll ans=0;
    for(int i=0;i<n;i++){
    	int v=s[i]-'a';
    	cnt[v]++;
    	if(cnt[v]>1) ans++;
	}
	cout<<ans;
}
