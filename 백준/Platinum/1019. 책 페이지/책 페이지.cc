#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
#include <math.h>
#include <string>
#include <map>
#define ll long long
using namespace std;
map <int, vector<int>> m;

int n;
vector <int> cal(int a,int start)//10^a 미만의 숫자
{
	if (a == 0)
		return { 0,1,0,0,0,0,0,0,0,0 };
	if (a == 1 && start != a)
		return { 1,1,1,1,1,1,1,1,1,1 };
	else if (a==1&& start ==a)
		return { 0,1,1,1,1,1,1,1,1,1 };
	// 189 300 300 300 300 300 300 300 300 300
	vector<int> t = cal(a-1, start);
	vector <int> result = vector<int>(10,0);
	int countt = 0;
	for (int i = 0;i < 10;i++)
	{
		
		for (int j = 0;j < 10;j++)
		{
			result[j] += t[j];
		}
		if (i == 0 && a == start)
			continue;
		result[i] += pow(10,a-1);
	}
	if (a != start)
		return result;
	for (int i = 0;i < a-1;i++)
	{
		result[0] -= pow(10, i);
	}

	return result;
}
vector <int> caldel(int a, int start)//10^a 미만의 숫자
{
	if (a == 0)
		return { 0,1,0,0,0,0,0,0,0,0 };
	if (a == 1)
		return { 1,1,1,1,1,1,1,1,1,1 };
	// 189 300 300 300 300 300 300 300 300 300
	vector<int> t = caldel(a - 1, start);
	vector <int> result = vector<int>(10, 0);
	int countt = 0;
	for (int i = 0;i < 10;i++)
	{
		for (int j = 0;j < 10;j++)
		{
			result[j] += t[j];
		}
		result[i] += pow(10, a - 1);
	}

	return result;
}
vector<int> vectorAdd(vector<int> a, vector<int> b)
{
	for (int i = 0;i < 10;i++)
	{
		a[i] += b[i];
	}
	return a;
}
int vectorSum(vector<int> v)
{
	int result = 0;
	for (int i = 0;i < 10;i++)
	{
		result += v[i];
	}
	return result;
}
vector <int> re(int a,int start)//a 이하의 숫자
{
	string t = to_string(a);
	vector<int> result = vector<int>(10, 0);
	vector<int> tt;
	vector<int> save = vector<int>(10, 0);
	if (t.size() == 1)
	{
		for (int i = 1;i <= t[0]-'0';i++)
		{
			result[i] = 1;
		}
	}
	else
	{
		tt = cal(t.size()-1,t.size()-1);
		result = vectorAdd(result,tt);
		int head = t[0]-'0';
		for (int i = 0;i < t.size()-1;i++)
		{
			head = t[i] - '0';
			tt = caldel(t.size() - 1 - i, t.size() - 1 - i);
			for (int j = 0;j < head;j++)
			{
				if (i == 0 && j == 0)
					continue;
				result = vectorAdd(result, tt);
				result[j] += pow(10, t.size() - 1 - i);
				for (int k = 0;k < 10;k++)
				{
					result[k] += pow(10, t.size() - 1 - i) * save[k];
				}
			}
			save[head]++;
		}
		for (int i = 0;i <= t[t.size() - 1] - '0';i++)
		{
			result[i]++;
			for (int l = 0;l < 10;l++)
			{
				result[l] += save[l];
			}
		}
	}

	return result;
}

int main()
{
		cin >> n;

		vector <int> v = re(n, n);
		for (int i = 0;i < v.size();i++)
		{
			cout << v[i] << " ";
		}
	

}