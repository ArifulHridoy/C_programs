#include<bits/stdc++.h>
using namespace std;
void SHAWON();

//shortcuts for data type
using INT=long long;
using ll=long long; /*MOST*/
using ld=long double;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
using vc=vector<ll>; /*MOST*/
using vvc=vector<vc>;

//input output
#define in(n) cin>>n; /*MOST*/
#define out(n) cout<<n; /*MOST*/
#define input(a,n) for(int i=0;i<n;i++) cin>>a[i]; /*MOST*/
#define output(a,n) for(int i=0;i<n;i++) cout<<a[i]<<" ";
#define yes cout<<"YES"<<endl; /*MOST*/
#define no cout<<"NO"<<endl; /*MOST*/
#define nl cout<<endl; /*MOST*/

//define essentials STL
#define len(s) s.length()
#define sz(a) a.size()
#define s2i(s) stoi(s)
#define i2s(i) to_string(i)

//loops
#define fr(i,n) for(long long int i=0;i<n;i++)
#define fr1(i,n) for(long long int i=1;i<=n;i++)
#define loop(i,a,b) for(long long int i=a;i<b;i++)
#define rloop(i,a,b) for(long long int i=a;i>=b;i--)

//STL macro
#define asort(c) sort(c.begin(),c.end())
#define Asort(c,n) sort(c, c + n)
#define dsort(c) sort(c.rbegin(),c.rend())
#define Dsort(c,n) sort(c, c + n, greater<int>())
#define rev(c) reverse(c.begin(),c.end())
#define Rev(arr,n) reverse(arr, arr + n)
#define add(c) accumulate(c.begin(),c.end(),0)
#define Add(c,n) accumulate(c, c + n, 0)
#define maxe(c) *max_element(c.begin(),c.end())
#define mine(c) *min_element(c.begin(),c.end())
#define Maxe(c,n) *max_element(c, c + n)
#define Mine(c,n) *min_element(c, c + n)
#define pb push_back;
#define mp make_pair;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

//minimum maximum up to 10 int
#define mx(a,b) (a>b?a:b)
#define mn(a,b) (a<b?a:b)
#define mx3(a,b,c) mx(a,mx(b,c))
#define mn3(a,b,c) mn(a,mn(b,c))
#define mx4(a,b,c,d) mx(mx(a,b),mx(c,d))
#define mn4(a,b,c,d) mn(mn(a,b),mn(c,d))
#define mx5(a,b,c,d,e) mx(mx(mx(a,b),mx(c,d)),e)
#define mn5(a,b,c,d,e) mn(mn(mn(a,b),mn(c,d)),e)
#define mx6(a,b,c,d,e,f) mx(mx(mx(mx(a,b),c),d),mx(e,f))
#define mn6(a,b,c,d,e,f) mn(mn(mn(mn(a,b),c),d),mn(e,f))
#define mx7(a,b,c,d,e,f,g) mx(mx(mx(mx(mx(a,b),c),d),e),mx(f,g))
#define mn7(a,b,c,d,e,f,g) mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g))
#define mx8(a,b,c,d,e,f,g,h) mx(mx(mx(mx(mx(mx(a,b),c),d),e),mx(f,g)),h)
#define mn8(a,b,c,d,e,f,g,h) mn(mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g)),h)
#define mx9(a,b,c,d,e,f,g,h,i) mx(mx(mx(mx(mx(mx(mx(a,b),c),d),e),f),mx(g,h)),i)
#define mn9(a,b,c,d,e,f,g,h,i) mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),mn(g,h)),i)
#define mx0(a,b,c,d,e,f,g,h,i,j) mx(mx(mx(mx(mx(mx(mx(mx(mx(a,b),c),d),e),f),g),h),i),j)
#define mn0(a,b,c,d,e,f,g,h,i,j) mn(mn(mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),g),h),i),j)

//func of algorithm st
long long binarySearch(long long *arr, long long low, long long high, long long x)
{
    sort(arr, arr + high + 1);
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (arr[mid] == x)
            return mid; // if found return index
        if (arr[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1; // if not found return -1


}
//func of algorithm end
// #define sawa cout<<"sawa"<<endl;
// algorithms
#define bin(a,low,high,x) binarySearch(a,low,high,x) //a=array low=starting index high=ending index x=target

int countBeautifulPairs(const vector<int>& arr1) {
    
    int n = arr1.size();
    int beautifulPairs = 0;
    
    vector<array<int,3>> triples;
    for (int i = 0; i <= n - 3; ++i) {
        
        triples.push_back({arr1[i], arr1[i+1] + arr1[i+2]});
        
    }
    
    int numTriples = triples.size();
    
    for (int i = 0; i < numTriples; ++i) {
        for (int j = i + 1; j < numTriples; ++j) {
            ll differences = 0;
            if (triples[i][0] != triples[j][0]) differences++;
            if (triples[i][1] != triples[j][1]) differences++;
            if (triples[i][2] != triples[j][2]) differences++;

            
            if (differences == 1) {
                beautifulPairs++;
            }
        }
    }
    
    return beautifulPairs;
}



void SHAWON(){
    fast;
    ll n;
    in(n);
    vector<int> arr1(n);
    for (int i = 0; i < n; ++i) {
        in(arr1[i]);
    }
    cout<<countBeautifulPairs(arr1);nl;

}
void SfHAWON(){
    ll n;
    in(n);
    vector<int> arr1(n);
    for (int i = 0; i < n; ++i) {
        in(arr1[i]);
    }
    ll bp=0;
    for(ll j=0;j<n-3;j++){
        ll diff=0;
        if(arr1[j]!=arr1[j+1]) diff++;
        if(arr1[j+1]!=arr1[j+2]) diff++;
        if(arr1[j+2]!=arr1[j+3]) diff++;
        if(diff==1) bp++;
    }
    out(bp);nl;

}










int main(){
    fast; //cin&cout works fast
    
    int t;
    cin>>t;
    while(t--) SHAWON();
    return 0;
}





















void ataSudhuAmarJonno(){
    return;
}


