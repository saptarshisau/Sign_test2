#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include "define.cpp"
#else
#define debug(x)
#endif
#define vi vector<int>
#define vl vector<long long>
#define ll long long
#define rep(i,l,r) for(int i=l;i<r;i++)
#define rrep(i,n,r) for(int i=n;i>=r;i--)
#define input_arr(a) for(auto &i:a){cin>>i;}
#define output_arr(a) {for(auto j : a){cout<<j<<" ";};cout<<"\n";}
#define nl cout<<"\n"
#define all(a) a.begin(),a.end()
#define rall(a) a.rbegin(),a.rend()
#define pb push_back
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int INF = 1e9;
const ll LLINF = 1e18;
const int MOD = 1e9 + 7;
const double PI = acos(-1.0);

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int lcm(int a, int b) { return (a / gcd(a, b)) * b; }
bool isPrime(int x){ if (x < 2) return false; for(int i = 2; i * i <= x; i++) if (x % i == 0) return false; return true; }
bool isPalindrome(string str){ string rev = str; reverse(rev.begin(), rev.end()); return str == rev; }
string toUpperCase(string s) { transform(s.begin(), s.end(), s.begin(), ::toupper); return s; }
string toLowerCase(string s) { transform(s.begin(), s.end(), s.begin(), ::tolower); return s; }

ll mod_add(ll a, ll b) { return (a + b) % MOD; }
ll mod_mul(ll a, ll b) { return (a * b) % MOD; }
ll mod_pow(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}
void solve(){
cout<<"Hello, World!"<<endl;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int t;
cin>>t;
while(t--){
solve();
}
         
return 0;
}