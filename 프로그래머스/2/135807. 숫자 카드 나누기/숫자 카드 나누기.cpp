#include <string>
#include <vector>
#include <iostream>
#define ll long long
using namespace std;

int GCD(int a,int b)
{
    if (a==0)
        return b;
    if (b==0)
        return a;
    if (a>b)
    {
        return GCD(a%b,b);
    }
    else
    {
        return GCD(b%a,a);
    }
}

int solution(vector<int> arrayA, vector<int> arrayB) {
    int answer = 0;
    int GCD_a =arrayA[0];
    for (int i=1;i<arrayA.size();i++)
        GCD_a = GCD(GCD_a,arrayA[i]);
    int GCD_b =arrayB[0];
    for (int i=1;i<arrayB.size();i++)
        GCD_b = GCD(GCD_b,arrayB[i]);
    vector<int> factor_a;
    vector<int> factor_b;
    for (int i=1;i<=GCD_a;i++)
        if (GCD_a%i==0)
            factor_a.push_back(i);
    for (int i=1;i<=GCD_b;i++)
        if (GCD_b%i==0)
            factor_b.push_back(i);
    int maxa = 0;
    for (int i=factor_a.size()-1;i>=0;i--)
    {
        ll check = 0;
        for(int j=0;j<arrayB.size();j++)
        {
            if (arrayB[j]%factor_a[i]==0)
            {
                check=1;
                break;
            }
        }
        if (!check&&maxa<factor_a[i])
            maxa = factor_a[i];
    }
    int maxb = 0;
    for (int i=factor_b.size()-1;i>=0;i--)
    {
        ll check = 0;
        for(int j=0;j<arrayA.size();j++)
        {
            if (arrayA[j]%factor_b[i]==0)
            {
                check=1;
                break;
            }
        }
        if (!check&&maxb<factor_b[i])
            maxb = factor_b[i];
    }
    
    return max(maxa,maxb);
}