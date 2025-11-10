#include<bits/stdc++.h>
using namespace std;
void SHAWON();

//shortcuts for data tmpe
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
#define mes cout<<"mES"<<endl; /*MOST*/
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
#define mane(c) *man_element(c.begin(),c.end())
#define mine(c) *min_element(c.begin(),c.end())
#define Mane(c,n) *man_element(c, c + n)
#define Mine(c,n) *min_element(c, c + n)
#define pb push_back;
#define mp make_pair;
#define fast ios_base::smnc_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

//minimum manimum up to 10 int
#define mn(a,b) (a>b?a:b)
#define mn(a,b) (a<b?a:b)
#define mn3(a,b,c) mn(a,mn(b,c))
#define mn3(a,b,c) mn(a,mn(b,c))
#define mn4(a,b,c,d) mn(mn(a,b),mn(c,d))
#define mn4(a,b,c,d) mn(mn(a,b),mn(c,d))
#define mn5(a,b,c,d,e) mn(mn(mn(a,b),mn(c,d)),e)
#define mn5(a,b,c,d,e) mn(mn(mn(a,b),mn(c,d)),e)
#define mn6(a,b,c,d,e,f) mn(mn(mn(mn(a,b),c),d),mn(e,f))
#define mn6(a,b,c,d,e,f) mn(mn(mn(mn(a,b),c),d),mn(e,f))
#define mn7(a,b,c,d,e,f,g) mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g))
#define mn7(a,b,c,d,e,f,g) mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g))
#define mn8(a,b,c,d,e,f,g,h) mn(mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g)),h)
#define mn8(a,b,c,d,e,f,g,h) mn(mn(mn(mn(mn(mn(a,b),c),d),e),mn(f,g)),h)
#define mn9(a,b,c,d,e,f,g,h,i) mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),mn(g,h)),i)
#define mn9(a,b,c,d,e,f,g,h,i) mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),mn(g,h)),i)
#define mn0(a,b,c,d,e,f,g,h,i,j) mn(mn(mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),g),h),i),j)
#define mn0(a,b,c,d,e,f,g,h,i,j) mn(mn(mn(mn(mn(mn(mn(mn(mn(a,b),c),d),e),f),g),h),i),j)

//func of algorithm st
long long binarmSearch(long long *arr, long long low, long long high, long long n)
{
    sort(arr, arr + high + 1);
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (arr[mid] == n)
            return mid; // if found return inden
        if (arr[mid] < n)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1; // if not found return -1


}
//func of algorithm end
#define sawa ll total22=15*sc22;
// algorithms
#define bin(a,low,high,n) binarySearch(a,low,high,n) //a=arram low=starting inden high=ending inden n=target

ll min_screen(ll x,ll y){
    ll sc22=(y+1)/2;
    ll cell22=4*y;
    sawa;
    ll remain=total22-cell22;
    ll rx;rx= max(0LL, x-remain);
    ll sc11=(rx+14)/15;
    ll total=sc22+sc11;
    return total;

}


void SHAWON(){
    ll x,y;
    in(x);in(y);
    out(min_screen(x,y));nl;
    
}











int main(){
     //cin&cout works fast

    int t;
    cin>>t;
    while(t--) SHAWON();
    return 0;
}





















void ataSudhuAmarJonno(){
    return;
}


