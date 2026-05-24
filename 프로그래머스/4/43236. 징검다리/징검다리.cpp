#include <string>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

int solution(int distance, vector<int> rocks, int n) {
    int answer = 0;
    rocks.push_back(0);
    rocks.push_back(distance);
    ll startn = 0;
    ll endn = 2000000000;
    ll maxx = 0;
    sort(rocks.begin(),rocks.end());
    while(startn<=endn)
    {
        ll mid = (startn+endn)/2;
        ll base = 0;
        ll count = 0;
        for(int i=1;i<rocks.size();i++)
        {
            if (rocks[i]-rocks[base]<mid)
            {
                count++;
            }
            else
            {
                base = i;
            }
        }
        if(count>n)
        {
            endn = mid-1;
        }
        else
        {
            startn = mid+1;
            maxx=max(maxx,mid);
        }
    }
    
    return maxx;
}