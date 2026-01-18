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
        cin>>l;
        for(double j=1;j<=100000000;j++)
            {
                m=sqrt(j);
                if(m==floor(m))
                {
                cout<<m<<" ";
                c++;
                }
                if(c==l)
                {
                    c=0;
                    break;
                }
            }

        cout<<'\n';

    }
    

}