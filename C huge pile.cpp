#include <iostream>
using namespace std;
#define ll long long int
int main(){
    int q;
    cin>>q;
    while(q--){
        ll n,k;
        cin>>n>>k;
        ll low=n,high=n,itr=0;
        bool found=false;
        while(low>=k || high>=k){
            if(low==k || high==k){
                found=true;
                cout<<itr<<"\n";
                break;
            }
            low=low/2;
            high=(high+1)/2;
            itr++;
        }
        if(!found) cout<<-1<<"\n";
    }
}
