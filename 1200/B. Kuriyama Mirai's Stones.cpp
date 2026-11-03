#include<bits/stdc++.h>
using namespace std ;

const int N = 1e5 + 9;
int a[N] ,b[N];
long long int prefixsum_a[N],prefixsum_b[N] ;

int main(){
int n ; cin >> n ;
 for(int i=1 ; i<=n ; i++){
    cin >> a[i];
    b[i] = a[i];
 }
 sort(b+1,b+n+1);
 for(int i=1 ; i<=n ; i++){
    prefixsum_a[i] = prefixsum_a[i-1] + a[i];
 }
 for(int i=1 ; i<=n ; i++){
    prefixsum_b[i] = prefixsum_b[i-1] + b[i];
 }
 int q ; cin >> q;
 while(q--){
     int t,l,r ; cin >> t >> l >> r;
     if(t==1){
            cout << prefixsum_a[r] - prefixsum_a[l-1] << '\n';
     }
     else {
        cout << prefixsum_b[r] - prefixsum_b[l-1] << '\n';
     }

 }



return 0;
}
