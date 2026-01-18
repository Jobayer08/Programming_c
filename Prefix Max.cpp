#include <bits/stdc++.h>
#define optimize() ios_base:: sync_with_stdio(0);cin.tie(0); cout.tie(0);
using namespace std; 
#include <cmath>

int main()
{
    optimize();
    double n,m,c=0,l,i;
    cin>>n;
    while(n--)
    {
        c=0;
        cin>>m;
        for(i=0;i<m;i++)
        {
            cin>>l;
            if(c<l)
            c=l;
        }

        cout<<c*m<<"\n";

    }
    

}