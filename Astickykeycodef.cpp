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
using namespace std;
int main(){
    int q;
    cin>>q;
    while(q--){
        int n,ans=0;
        cin>>n;
        string s;
        cin>>s;
        set<string> st;
        reci(i,n+1){
            if(i>0 && s[i]==s[i-1]){
                string t=s;
                t.erase(i,1);
                st.insert(t);
            }
        }
        cout<<st.size()<<endl;
    }
}
