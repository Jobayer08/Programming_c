#include <bits/stdc++.h>
#define optimize() ios_base:: sync_with_stdio(0);cin.tie(0); cout.tie(0);
using namespace std; 
#include <cmath>

int main()
{
    optimize();
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long a[n];

        for (auto &x : a) cin>>x;

        sort(a,a+n);
        int c=0,mx=0;
        vector<long long>v;
        v.push_back(a[0]);
        for(int j=1;j<n;j++)
        {
            if (v.back()!=a[j])
            {
                v.push_back(a[j]);
            }
        }

        for (int i=1;i<v.size();i++)
        {
            
            if (v[i]-v[i-1]==1)
            {
                c++;
                mx=max(c,mx);
            }
            else
            c=0;
        }
     cout<<++mx<<endl;

    }
    

}