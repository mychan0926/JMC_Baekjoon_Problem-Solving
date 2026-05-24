#include <string>
#include <vector>
#define ll long long
using namespace std;

ll startn = 1;
ll endn = 2000000000000000;

int solution(vector<int> diffs, vector<int> times, long long limit) {
    int answer = 0;
    ll minn = endn;
    while(startn<=endn)
    {
        ll mid = (startn+endn)/2;
        ll sum = 0;
        for (int i=0;i<diffs.size();i++)
        {
            ll diff = diffs[i] - mid;
            if (diff>0)
            {
                sum+=times[i-1] * diff + times[i] *(diff+1);
            }
            else
            {
                sum+=times[i];
            }
        }
        if (sum<=limit)
        {
            endn = mid-1;
            minn =min(minn,mid);
        }
        else
        {
            startn = mid+1;
        }
    }
    
    
    return minn;
}