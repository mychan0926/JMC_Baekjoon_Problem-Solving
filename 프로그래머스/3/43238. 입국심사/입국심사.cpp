#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;

long long solution(int n, vector<int> times) {
    ll startn = 0;
    ll endn = 100000000000000000;
    ll minn = endn;
    while(startn<=endn)
    {
        ll sum = 0;
        ll mid = (startn+endn)/2;
        for(int i=0;i<times.size();i++)
        {
            sum+=mid/times[i];
        }
        if(sum>=n)
        {
            endn = mid-1;
            minn=min(minn,mid);
        }
        else
            startn = mid+1;
    }
    return minn;
}

