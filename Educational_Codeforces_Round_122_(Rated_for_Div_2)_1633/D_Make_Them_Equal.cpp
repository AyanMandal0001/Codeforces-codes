#include <bits/stdc++.h>
using namespace std;

/*============= Standard Macros =================*/
#define ll long long
const ll mod = 1e9 + 7;

#define faster() (ios::sync_with_stdio(0), cin.tie(0), cout.tie(0))

#define state pair<ll, ll>
#define vi vector<ll>

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define umap unordered_map
#define uset unordered_set

#define pb push_back
#define pback pop_back
#define eb emplace_back

#define ff first
#define ss second

#define lb lower_bound
#define ub upper_bound

#define contain(i, mp) ((mp).find(i) != (mp).end())
#define maxele(x) *max_element(all(x))
#define minele(x) *min_element(all(x))

#define len(s) (s).length()
#define nl cout << '\n'
#define endl '\n'

#define rep(i, a, bb) for (ll i = a; i < bb; i++)

/* ===================== BASIC MATH ===================== */

inline ll ceilf(ll a, ll bb) { return (a + bb - 1) / bb; }
inline ll floorf(ll a, ll bb) { return a / bb; }

ll gcd(ll a, ll bb) { return (bb == 0) ? a : gcd(bb, a % bb); }
ll lcm(ll a, ll bb) { return (a / gcd(a, bb)) * bb; }

ll power(ll a, ll bb) {
    if (bb == 0) return 1;
    ll res = power(a, bb / 2);
    res *= res;
    if (bb & 1) res *= a;
    return res;
}

ll binpow(ll bb, ll p, ll m) {
    ll ans = 1;
    bb %= m;
    while (p) {
        if (p & 1) ans = ans * bb % m;
        bb = bb * bb % m;
        p >>= 1;
    }
    return ans;
}

ll mul(ll a, ll bb) { return (a % mod) * (bb % mod) % mod; }
ll addm(ll a, ll bb) { return (a % mod + bb % mod) % mod; }
ll subtm(ll a, ll bb) { return (a % mod - bb % mod + mod) % mod; }
ll modInv(ll x) { return binpow(x, mod - 2, mod); }
ll divm(ll a, ll bb) { return mul(a, modInv(bb)); }

/* ===================== NUMBER THEORY ===================== */

bool isPrime(ll x) {
    if (x < 2) return false;
    for (ll i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

ll countSetBits(ll num) {
    ll cnt = 0;
    while (num) {
        cnt += num & 1;
        num >>= 1;
    }
    return cnt;
}

ll sumOfDigits(ll n) {
    ll sum = 0;
    while (n) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

ll cnt_noOfDigits(ll num) {
    if (num == 0) return 1;
    return (ll)log10(num) + 1;
}

vector<ll> divisors(ll x) {
    vector<ll> ans;
    for (ll i = 1; i * i <= x; i++) {
        if (x % i == 0) {
            ans.pb(i);
            if (i * i != x) ans.pb(x / i);
        }
    }
    return ans;
}

vector<pair<ll, ll>> Factors(ll x) {
    vector<pair<ll, ll>> ans;
    for (ll i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            ll cnt = 0;
            while (x % i == 0) {
                x /= i;
                cnt++;
            }
            ans.pb({i, cnt});
        }
    }
    if (x > 1) ans.pb({x, 1});
    return ans;
}

/* ===================== COMBINATORICS ===================== */

ll nCr(ll n, ll r) {
    if (r > n || r < 0) return 0;
    double res = 1;
    for (ll i = 1; i <= r; i++) {
        res = res * (n - r + i) / i;
    }
    return (ll)(res + 0.01);
}

/* ===================== DATA STRUCTURES ===================== */

struct bag {
    ll cur_sum = 0;
    map<ll, ll> mp;

    void insert(ll x) {
        cur_sum += x;
        mp[x]++;
    }

    void remove(ll x) {
        cur_sum -= x;
        mp[x]--;
        if (mp[x] == 0) mp.erase(x);
    }

    ll sum() { return cur_sum; }

    ll getmax() {
        return mp.empty() ? -1 : prev(mp.end())->first;
    }

    ll getdistinct() { return mp.size(); }
};

/* ===================== DEBUG ===================== */
#define deb(a,n) cout<<#a<<" : "; for(ll i=0;i<n;i++) cout<<a[i]<<" "; cout<<endl;
#define debmat(mat,row,col) cout<<#mat<<" :\n"; for(ll i=0;i<row;i++){ for(ll j=0;j<col;j++) cout<<mat[i][j]<<" "; cout<<endl; }
#define pr(...) dbs(#__VA_ARGS__, __VA_ARGS__)

template <class S, class T>
ostream& operator <<(ostream& os, const pair<S, T>& p) {
    return os << "(" << p.first << ", " << p.second << ")";
}

template <class T>
ostream& operator <<(ostream& os, const vector<T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class T>
ostream& operator <<(ostream& os, const unordered_set<T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class S, class T>
ostream& operator <<(ostream& os, const unordered_map<S, T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class T>
ostream& operator <<(ostream& os, const set<T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class T>
ostream& operator <<(ostream& os, const multiset<T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class S, class T>
ostream& operator <<(ostream& os, const map<S, T>& p) {
    os << "[ ";
    for (auto& it : p) os << it << " ";
    return os << "]";
}

template <class T>
void dbs(string str, T t) {
    cout << str << " : " << t << "\n";
}

template <class T, class... S>
void dbs(string str, T t, S... s) {
    ll idx = str.find(',');
    cout << str.substr(0, idx) << " : " << t << ",";
    dbs(str.substr(idx + 1), s...);
}

template <class T>
void prc(T a, T bb) {
    cout << "[";
    for (T i = a; i != bb; ++i) {
        if (i != a) cout << ", ";
        cout << *i;
    }
    cout << "]\n";
}
void print(ll aa[], ll n) {
    for (ll i = 0; i < n; i++) {
        cout << aa[i] << " ";
    }
    cout << endl;
}
/* ===================== SOLUTION ===================== */

ll n, k;
//ll a, b, c;
string s;
ll bb[1000100],cc[1000100];
vector<ll> v(1001,1e9);
void compute() {
    v[1] = 0;
    queue<ll> q; q.push(1);
    while (!q.empty()) {
        ll u=q.front();q.pop();
        for (ll x=1;x<=u;x++) {
            ll nxt=u+u/x;
            if (nxt <=1000 && v[nxt]>v[u]+1) {
                v[nxt]=v[u]+1;
                q.push(nxt);
            }
        }
    }
}
void solve() {
    cin>>n>>k;
    vector<ll> bb(n), cc(n);
    for (ll i=0;i<n;i++) cin>>bb[i];
    for (ll i=0;i<n;i++) cin>>cc[i];

    ll cap=min(k,n*12ll);
    vector<ll> dp(cap+1,0);

    for (ll i=0;i<n;i++) {
        ll wt=v[bb[i]];
        ll val=cc[i];
        for (ll w=cap;w>=wt;w--) {
            dp[w]=max(dp[w],dp[w - wt]+val);
        }
    }
    cout<<dp[cap]<<endl;
}

/* ===================== MAIN ===================== */

signed main() {
    faster();
    compute();
    ll tt = 1;
    cin >> tt;
    while (tt--) solve();
    return 0;
}